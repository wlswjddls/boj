#include<stdio.h>

long long n, t, sex = 1,p,ll=0;
long long k = 0;

int main()
{
	scanf("%d", &t);
	for (int i = 1; i <= t; i++)
	{
		scanf("%lld", &n);
		while (n)
		{
			k = 1;
			sex = 1;
			p = 1;
			while (n > sex * 2 - 1)
			{
				k++;
				sex *= 2;
			}
			sex--;
			printf("%d", k);
			while (k >= 10)
			{
				p++;
				k /= 10;
			}
			ll = n - sex;
			p++;
			while (ll>=10)
			{
				ll /= 10;
				p++;
			}
			for (int j = p; j <= 18; j++)
			{
				printf("0");
			}
			printf("%lld\n", n-sex);
			n /= 2;
		}
	}

	return 0;
}