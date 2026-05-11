#include<stdio.h>
#include<algorithm>

using namespace std;

struct first
{
	int po, x;
}one[100003];

struct second
{
	long long t, s, e, p, ma;
}two[100003];

bool cmd1(second a, second b)
{
	return a.t < b.t;
}

bool cmd2(second a, second b)
{
	return a.p < b.p;
}

int n, sex = 1, x, sx, ex, m;
long long arr[400003],ma;

void tree_find(int s, int e, int p)
{
	if (e < s) return;
	if (e<sx || s>ex) return;

	if (sx <= s && e <= ex)
	{
		ma += arr[p];
		return;
	}

	tree_find(s, (s + e) / 2, p * 2);
	tree_find((s + e) / 2 + 1, e, p * 2 + 1);
}

int main()
{
	scanf("%d", &n);
	while (n > sex) sex *= 2;
	for (int i = 1; i <= n; i++)
	{
		scanf("%d", &x);
		int p = i + sex - 1;
		while (p)
		{

			arr[p] += x;
			p /= 2;
		}
	}
	scanf("%d", &m);
	int a = 0, b = 0;
	for (int i = 1; i <= m; i++)
	{
		int boo;
		scanf("%d", &boo);
		if (boo == 1)
		{
			a++;
			scanf("%d %d", &one[a].po, &one[a].x);
		}
		else
		{
			b++;
			scanf("%d %d %d", &two[b].t, &two[b].s, &two[b].e);
			two[b].p = i;
		}
	}

	sort(two + 1, two + 1 + b, cmd1);
	
	a = 0;
	for (int i = 1; i <= b; i++)
	{
		while (two[i].t > a)
		{
			a++;
			int p = one[a].po + sex - 1;
			int k = arr[p];
			while (p)
			{
				arr[p] -= k;
				arr[p] += one[a].x;
				p /= 2;
			}
		}
		ma = 0;
		sx = two[i].s;
		ex = two[i].e;
		tree_find(1, sex, 1);
		two[i].ma = ma;
	}
	sort(two + 1, two + 1 + b, cmd2);
	for (int i = 1; i <= b; i++)
	{
		printf("%lld\n", two[i].ma);
	}


	return 0;
}