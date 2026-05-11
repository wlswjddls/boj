#include<stdio.h>

int arr[1003][1003],n,m,a=0;

int main()
{
	scanf("%d %d",&n,&m);
	for(int i=1; i<=n; i++)
	{
		for(int j=1; j<=m; j++)
			scanf("%d",&arr[i][j]);
	}
	for(int i=1; i<=n; i++)
	{
		a=0;
		for(int j=1; j<=m; j++)
		{
			a=arr[i-1][j];
			if(a<arr[i-1][j-1]) a=arr[i-1][j-1];
			if(a<arr[i][j-1]) a=arr[i][j-1];
			arr[i][j]=arr[i][j]+a;
		}
	}
	printf("%d",arr[n][m]);
	
	return 0;
}