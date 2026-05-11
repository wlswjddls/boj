#include<stdio.h>

long long a[1000000000000000003];

int main()
{
	int n;
	
	scanf("%d",&n);
	a[2]=3;
	a[0]=1;
	for(int i=4; i<=n; i+=2)
	{
		a[i]=a[i-2]*4-a[i-4];
		a[i]%=1000000007;
	}
	
	printf("%d",a[n]);
	
	
	return 0;
}