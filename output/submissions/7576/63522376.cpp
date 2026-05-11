#include<stdio.h>

using namespace std;

int arr[1003][1003],px[1000003],py[1000003],n,m,x[6]={0,0,-1,1},y[6]={1,-1,0,0};
int s=0,f=1,ex,ey,a=0;

int main()
{
//	freopen("input.txt","r",stdin);
//	freopen("output.txt","w",stdout);
	
	scanf("%d %d",&n,&m);
	for(int i=1; i<=m; i++)
	{
		for(int j=1; j<=n; j++)
		{
			scanf("%d",&arr[i][j]);
			if(arr[i][j]==1)
			{
				s++;
				px[s]=j;
				py[s]=i;
			}
		}
	}
	
	while(s>=f)
	{
		for(int i=0; i<4; i++)
		{
			ex=x[i]+px[f];
			ey=y[i]+py[f];
			if(arr[ey][ex]==0&&ex>0&&ex<=n&&ey>0&&ey<=m)
			{
				s++;
				px[s]=ex;
				py[s]=ey;
				arr[ey][ex]=arr[py[f]][px[f]]+1;
			}
		}
		f++;
	}
	for(int i=1; i<=m; i++)
	{
		for(int j=1; j<=n; j++)
		{
			if(arr[i][j]==0)
			{
				a=-1;
				break;
			}
			else if(a<arr[i][j]) a=arr[i][j];
		}
		if(a==-1)
		{
			break;
		}
	}
	if(a>0) a--; 
	printf("%d",a);
	
	
	
	return 0;
}