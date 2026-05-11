#include<stdio.h>

int a[100003],b[100003];
double k[100003];
long long p[100003];
int n;

int main()
{
	scanf("%d",&n);
	for(int i=1; i<=n; i++)
	{
		scanf("%d",&a[i]);
	}
	for(int i=1; i<=n; i++)
	{
		scanf("%d",&b[i]);
	}
	for(int i=1; i<=n; i++)
	{
		scanf("%lf",&k[i]);
	}
	p[0]=0;
	for(int i=1; i<=n; i++)
	{
		if(k[i]>1)
		{
			p[i]=a[i]*k[i];
			p[i]=p[i]-b[i]+p[i-1];
		}
		else 
		{
			p[i]=a[i]+p[i-1];
			p[i]=p[i]-k[i]*b[i];
		}
	}
	printf("%lld",p[n]);
	
	return 0;
}