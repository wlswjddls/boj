#include<stdio.h>

int arr[303],t=0,n;

void abc(int a, int b, int c)
{
	if(a==n)
	{
		if(t<b) t=b;
		
		return;
	}
	
	if(c<2) abc(a+1,b+arr[a+1],c+1);
	
	if(a+2<=n)abc(a+2,b+arr[a+2],1);
}

int main()
{
	scanf("%d",&n);
	for(int i=1; i<=n; i++)
	{
		scanf("%d",&arr[i]);
	}
	abc(0,0,0);
	printf("%d",t);
	
	
	return 0;
}