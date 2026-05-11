#include<stdio.h>
#include<algorithm>
#include<vector>

using namespace std;

vector<int > ans;

struct pol
{
	int x,y;
} arr[1003];

int n,m;
int db[1004][1004],revers[1004][1004];


int move(int a, int b)
{
    return abs(arr[a].x-arr[b].x)+abs(arr[a].y-arr[b].y);
}

int main()
{
	scanf("%d",&n);
	scanf("%d",&m);
	arr[0].x=1;
	arr[0].y=1;
	arr[m+1].x=n;
	arr[m+1].y=n;
	for(int i=1; i<=m; i++)
	{
		scanf("%d %d",&arr[i].x,&arr[i].y);
	}
	db[1][m+1]=move(0,1);
	db[0][1]=move(m+1,1);
	for(int i=2; i<=m; i++)
	{
	    db[i][m+1]=db[i-1][m+1]+move(i-1,i);
	    db[0][i]=db[0][i-1]+move(i-1,i);
	    
	    for(int j=1; j<i-1; j++)
	    {
	        db[i][j]=db[i-1][j]+move(i,i-1);
	        revers[i][j]=j;
	        
	        db[j][i]=db[j][i-1]+move(i,i-1);
	        revers[j][i]=j;
	    }
	    
	    int o=20000000,p=0;
	    for(int j=0; j<i-1; j++)
	    {
	        if(o>db[j][i-1]+move(i,j))
	            o=db[j][i-1]+move(i,j),p=j;
	    }
	    db[i][i-1]=o;
	    revers[i][i-1]=p;
	   
	   
	    o=db[i-1][m+1]+move(i,m+1);
	    p=0;
	    for(int j=1; j<i-1; j++)
	    {
	        if(o>db[i-1][j]+move(i,j))
	            o=db[i-1][j]+move(i,j),p=j;
	    }
	    db[i-1][i]=o;
	    revers[i-1][i]=p;
	}
	int t=20000000,x=0,y=0;
	for(int i=0; i<m; i++)
	{
	    if(t>db[i][m])
	     t=db[i][m],x=i,y=m;
	}
	for(int i=1; i<=m; i++)
	{
	    if(i==m) i+=1;
	    if(t>db[m][i])
	        t=db[m][i],x=m,y=i;
	}
	printf("%d\n",t);
	int k=m;
	while(k)
	{
	    //printf("1: %d %d %d\n",revers[x][y],x,y);
	    if(y!=m+1)
	    {
	        
	       if(x>y) ans.push_back(1);
	       else ans.push_back(2);
	    }
	    else ans.push_back(1);
	    k--;
	    if(x!=k&&y!=k)
	    {
	        if(x>y) x--;
	        else y--;
	    }
	    else if(k==x)
	    {
	        y=revers[x][y];
	    }
	    else x=revers[x][y];
	}
	while(ans.size())
	{
	    printf("%d\n",ans[ans.size()-1]);
	    ans.pop_back();
	    
	}
	

	return 0;
}