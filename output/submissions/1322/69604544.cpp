#include<stdio.h>

long long n, m;
long long a[100], b[100],p= 2147483648,pp=32,c[100],t=0;

int main()
{
	scanf("%lld %lld", &n, &m);
	while(p)
	{
		if (n >= p)
		{
			a[pp] = 1;
			n -= p;
		}
		pp--;
		p /= 2;
	}
	p = 2147483648;
	pp = 32;
	while (p)
	{
		if (m >= p)
		{
			b[pp] = 1;
			m -= p;
		}
		pp--;
		p /= 2;
	}
	pp = 1;
	for (int i = 1; i <= 32; i++)
	{
		while (a[pp] == 1)
		{
			pp++;
		}
		
		c[pp] = b[i];
		pp++;
	}
	p = 1;
	for (int i = 1; i <= 64; i++)
	{
		t = t + (c[i] * p);
		p *= 2;
	}

	printf("%lld", t);

	return 0;
}