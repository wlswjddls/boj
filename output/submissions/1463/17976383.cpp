#include<stdio.h>

int n,arr[1000003],c=0;

int main()
{
	scanf("%d",&n);
	arr[1]=0,arr[2]=1,arr[3]=1;
	for(int i=4; i<=n; i++)
	{
		c=arr[i-1]+1;
		if(i%2==0)
		{
			if(c>arr[i/2]+1) c=arr[i/2]+1;
		}
		if(i%3==0)
		{
			if(c>arr[i/3]+1) c=arr[i/3]+1;
		}
		arr[i]=c;
	}
	printf("%d",arr[n]);
	
	
	return 0;
}