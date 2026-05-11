#include<stdio.h>

long long a,b,c;

long long k=0;

void abc(long long f)
{
	if(f==1)
	{
		k=a%c;
		return;
	}
	else
	{
		abc(f/2);
	}
	if(f%2==0)
	{
		k=k*k%c;
	}
	else
	{
		k=(k*k%c)*(a%c);
	}
}

int main()
{
	scanf("%lld %lld %lld",&a,&b,&c);
	abc(b);
	k%=c; 
	printf("%lld",k);
	
	
	
	return 0;
}