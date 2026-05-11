#include<stdio.h>

int n,arr[50],brr[50];

int main()
{
	scanf("%d",&n);
	arr[1]=1,brr[1]=0;
	for(int i=2; i<=n; i++)
	{
		brr[i]=brr[i-1]+arr[i-1];
		arr[i]=brr[i-1];
	}
	printf("%d %d",arr[n],brr[n]);
	return 0;
}