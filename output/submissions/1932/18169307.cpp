#include<stdio.h>

int n,arr[503][503],a=0;

int main()
{
	scanf("%d",&n);
	for(int i=1; i<=n; i++)
	{
		for(int j=1; j<=i; j++)
			scanf("%d",&arr[i][j]);
	}
	
	for(int i=2; i<=n; i++)
	{
		arr[i][1]+=arr[i-1][1];
		arr[i][i]+=arr[i-1][i-1];
		for(int j=2; j<i; j++)
		{
			if(arr[i-1][j]>arr[i-1][j-1]) arr[i][j]+=arr[i-1][j];
			else arr[i][j]+=arr[i-1][j-1];
		}
	}
	for(int i=1; i<=n; i++)
	{
		if(a<arr[n][i]) a=arr[n][i];
	}
	printf("%d",a);
	
	return 0;
}