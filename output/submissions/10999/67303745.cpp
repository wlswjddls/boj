#include<stdio.h>
#include<algorithm>
#include<cmath>

using namespace std;

long long n, m, k, a, sa = 1, b, c, s, e, sum = 0;
long long arr[4000003];

struct da
{
	long long x, y, p;
}query[10003];

void tree_find(int sx, int ex, int p)
{
	if (sx > ex) return;
	if (sx > e || ex < s) return;

	if (s <= sx && ex <= e)
	{
		sum += arr[p];
		return;
	}

	tree_find(sx, (sx + ex) / 2, p * 2);
	tree_find((sx + ex) / 2 + 1, ex, p * 2 + 1);
}

int main()
{
	scanf("%d %d %d", &n, &m, &k);
	while (n > sa) sa *= 2;
	for (int i = 1; i <= n; i++)
	{
		scanf("%lld", &a);
		int p = sa + i - 1;
		while (p)
		{
			arr[p] += a;
			p /= 2;
		}
	}
	int si = 0;
	for (int i = 1; i <= m + k; i++)
	{
		
		scanf("%lld", &a);
		if (a == 1)
		{
			si++;
			scanf("%lld %lld %lld", &query[si].x, &query[si].y, &query[si].p);
		}
		else if (a == 2)
		{
			scanf("%lld %lld", &b, &c);
			s = b;
			e = c;
			sum = 0;
			tree_find(1, sa, 1);
			for (int j = 1; j <= si; j++)
			{
				s = max(query[j].x, b);
				e = min(query[j].y, c);
				if (s <= e)
				{
					sum = sum + (e - s + 1) * query[j].p;
				}
			}
			printf("%lld\n", sum);
		}
	}


	return 0;
}