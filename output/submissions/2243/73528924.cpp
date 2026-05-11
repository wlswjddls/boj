#include<stdio.h>

long long arr[4000003];
int n, a, b, c, sex = 1,l;

void abc(int s, int e, int p)
{
	if (s > e) return;
	if (s == e)
	{
		l = p;
		return;
	}
	if (arr[p * 2] < b)
	{
		b -= arr[p * 2];
		abc((s + e) / 2 + 1, e, p * 2 + 1);
	}
	else
	{
		abc(s, (s + e) / 2, p * 2);
	}
}

int main()
{
	scanf("%d", &n);
	while (sex <= 1000000) sex *= 2;
	for (int i = 1; i <= n; i++)
	{
		scanf("%d", &a);
		if (a == 1)
		{
			scanf("%d", &b);
			l = 0;
			abc(1, sex, 1);
			printf("%d\n", l - sex + 1);
			
			while (l)
			{
				arr[l]--;
				l /= 2;
			}
		}
		else
		{
			scanf("%d %d", &b, &c);
			int p = b + sex - 1;

			while (p)
			{
				arr[p] += c;
				p /= 2;
			}
		}
	}



	return 0;
}