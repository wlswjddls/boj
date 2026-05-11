#include<stdio.h>
#include<algorithm>

using namespace std;

int n,a[103][103][5],l=0,k,m,p=0,u=1,t=1;

int main()
{
	scanf("%d",&n);
	for(int i=1; i<=n; i++)
	{
		for(int j=1; j<=n; j++)
		{
			scanf("%d",&a[i][j][1]);
			
		}
		
	}
	scanf("%d",&m);
	for(int i=1; i<=m; i++)
	{
		scanf("%d",&k);
		if(k==1)
		{
			scanf("%d",&p);
			l=a[p][n][t];
			for(int j=n-1; j>=1; j--)
			{
				a[p][j+1][t]=a[p][j][t];
			}
			a[p][1][t]=l;
		}
		else if(k==2)
		{
			u++;
			if(u%2==0)
			{
				t=2;
				for(int j=1; j<=n; j++)
				{
					for(int e=1; e<=n; e++)
					{
						a[j][e][t]=a[e][n-j+1][1];
					}
				}
			}
			else
			{
				t=1;
				for(int j=1; j<=n; j++)
				{
					for(int e=1; e<=n; e++)
					{
						a[j][e][t]=a[e][n-j+1][2];
					}
				}
			}
		}
	}
	for(int i=1; i<=n; i++)
	{
		for(int j=1; j<=n; j++)
		{
			printf("%d ",a[i][j][t]);
		}
		printf("\n");
	}
	
	
	return 0;
}