#include<stdio.h>

long long n, t, sex = 1;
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
			while (n > sex * 2 - 1)
			{
				k++;
				sex *= 2;
			}
			sex--;
			while (k < 1000000000000000000) k *= 10;
			k = k + (n - sex);
			printf("%lld\n", k);
			n /= 2;
		}
	}

	return 0;
}