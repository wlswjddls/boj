#include<stdio.h>

int arr[200003][4],brr[200003][9];
int n,t;
char a,b;

int main()
{
	scanf("%d",&t);
	for(int k=1; k<=t; k++)
	{
		scanf("%d",&n);
		for(int i=1; i<=n; i++)
		{
			brr[0][1]=1;
			scanf("\n%c %d %c %d",&a,&arr[i][1],&b,&arr[i][2]);
			if(a=='+')
			{
				for(int j=0; j<=6; j++)
				{
					if(brr[i-1][j]==1)
					{
						brr[i][(j+arr[i][1])%7]=1;
					}
				}
			}
			else if(a=='*')
			{
				for(int j=0; j<=6; j++)
				{
					if(brr[i-1][j]==1)
					{
						brr[i][(j*arr[i][1])%7]=1;
					}
				}
			}
				
				
			if(b=='+')
			{
				for(int j=0; j<=6; j++)
				{
					if(brr[i-1][j]==1)
					{
						brr[i][(j+arr[i][2])%7]=1;
					}
					brr[i-1][j]=0;
				}
				
			}
			else if(b=='*')
			{
				for(int j=0; j<=6; j++)
				{
					if(brr[i-1][j]==1)
					{
						brr[i][(j*arr[i][2])%7]=1;
					}
					brr[i-1][j]=0;
				}
				
			}
		}
		
		
		if(brr[n][0]==1)
		{
			printf("LUCKY\n");
		}
		else printf("UNLUCKY\n");
		for(int i=0; i<=6; i++)
		{
			brr[n][i]=0;
		}
	}

	
	return 0;
}