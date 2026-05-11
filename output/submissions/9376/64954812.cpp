#include<stdio.h>
#include<vector>

vector<int> px[103],py[103];

char x[103];
int arr[103][103];
int n,m,t,ex1,ex2,ey1,ey2,l=0;;

int main()
{
	scanf("%d",&t);
	for(int i=1; i<=t; i++)
	{
		for(int i=1; i<=100; i++)
		{
			while(px.size())
			{
				px[i].pop_back();
				py[i].pop_back();
			}
		}
		scanf("%d %d",&n,&m);
		for(int j=1; j<=n; j++)
		{
			scanf("%s",x);
			for(int k=0; k<m; k++)
			{
				if(x[k]=='.') arr[j][k+1]=0;
				else if(x[k]=='*') arr[j][k+1]=-1;
				else if(x[k]=='$')
				{
					arr[j][k+1]=0;
					if(l==0)
					{
						ex1=k+1;
						ey1=j;
						l++;
					}
					else
					{
						ex2=k+1;
						ey2=j;
					}
				}
				else if(x[k]=='#') arr[j][k+1]=-2;
			}
			if(j==1||j==n)
			{
				for(int k=0; k<m; k++)
				{
					if(x[k]=='#')
					{
						px[2].push_back(k+1);
						py[2].push_back(j);
					}
					else if(x[k]=='.')
					{
						px[1].push_back(k+1);
						py[1].push_back(j);
					}
				}
			}
			else
			{
				if(x[0]=='#')
				{
					px[2].push_back(1);
					py[2].push_back(j);
				}
				else if(x[0]=='.')
				{
					px[1].push_back(1);
					py[1].push_back(j);
				}
				if(x[m-1]=='#')
				{
					px[2].push_back(m);
					py[2].push_back(j);
				}
				else if(x[m-1]=='.')
				{
					px[1].push_back(m);
					py[1].push_back(j);
				}
			}
		}
	}
	
	
	return 0;
}