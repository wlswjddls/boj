#include<stdio.h>

long long n, arr[200000],m;

int main()
{
	scanf("%lld", &n);
	for (int i = 1; i <= n; i++)
	{
		scanf("%lld", &arr[i]);
	}
	scanf("%lld", &m);
	for (int i = 1; i <= m; i++)
	{
		int a;
		scanf("%d", &a);
		if (a == 1)
		{
			int s, e, p;
			int kk = 0;
			scanf("%d %d %d", &s, &e, &p);
			for (int j = s; j <= e; j++)
			{
				if (arr[j] == p) kk++;
			}
			printf("%d\n", kk);
		}
		else
		{
			int s, e;
			scanf("%d %d", &s, &e);
			for (int j = s; j <= e; j++)
			{
				arr[j] = 0;
			}
		}
	}


	return 0;
}