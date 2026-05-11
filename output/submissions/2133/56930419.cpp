#include<stdio.h>

int a[33];

int main()
{
	int n;
	
	scanf("%d",&n);
	a[2]=3;
	for(int i=4; i<=n; i+=2)
	{
		a[i]=a[i-2]*3+((i-4)/2*2)+2;
	}
	
	printf("%d",a[n]);
	
	
	return 0;
}