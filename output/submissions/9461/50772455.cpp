#include<stdio.h>

int a,t;
long long arr[103];

int main()
{
	arr[1]=1;
	arr[2]=1;
	arr[3]=1;
	arr[4]=2;
	arr[5]=2;
	arr[6]=3;
	arr[7]=4;
	scanf("%d",&t);
	for(int i=8; i<=100; i++)
	{
		arr[i]=arr[i-1]+arr[i-5];
	}
	for(int i=1; i<=t; i++)
	{
		scanf("%d",&a);
		printf("%lld",arr[a]);
	}
	
	return 0;
}