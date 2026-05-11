#include<stdio.h>
#include<algorithm>
#include<cmath>

using namespace std;

double sqrt_n;

struct da
{
	int x, y;
}a[100003];

struct qu
{
	int s, e;
}query[100003];

bool cmd1(da a, da b)
{
	return a.x < b.x;
}
bool cmd2(da a, da b)
{
	return a.y < b.y;
}
bool cmd3(qu a, qu b)
{
	return a.s / int(sqrt_n) < b.s / int(sqrt_n) || (a.s / int(sqrt_n) == b.s / int(sqrt_n) && a.e < b.e) ||
		(a.s / int(sqrt_n) == b.s / int(sqrt_n) && a.e == b.e && a.s < b.s);
}

int n,m,k=1;

int main()
{
	scanf("%d", &n);
	for (int i = 1; i <= n; i++)
	{
		scanf("%d", &a[i].x);
		a[i].y;
	}
	sort(a + 1, a + 1 + n, cmd1);
	for (int i = 1; i < n; i++)
	{
		if (a[i].x == a[i + 1].x)
		{
			a[i].x = k;
		}
		else
		{
			a[i].x = k;
			k++;
		}
	}
	a[n].x = k;
	sort(a + 1, a + 1 + n, cmd2);
	scanf("%d", &m);
	for (int i = 1; i <= m; i++)
	{
		scanf("%d %d", &query[i].s, &query[i].e);
	}
	sqrt_n = sqrt(n);
	sort(query + 1, query + m + 1, cmd3);
	for (int i = 1; i <= m; i++)
	{
		printf("%d %d\n", query[i].s, query[i].e);
	}

	return 0;
}