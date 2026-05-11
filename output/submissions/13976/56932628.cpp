#include<stdio.h>

long long a,b,c;

int main()
{
	long long n;
	
	scanf("%lld",&n);
	a=1;
	b=0;
	c=3;
	for(long long i=4; i<=n; i+=2)
	{	
		b=a,a=c,c=0;
		
		c=a*4-b;
		c%=1000000007;
		
	}
	
	printf("%d",c);
	
	
	return 0;
}