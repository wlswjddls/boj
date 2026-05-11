#include<stdio.h>
#include<algorithm>
#include<cmath>

using namespace std;

int v[100003], arr[400003], sum = 0;
long double sqrt_n;
int n, m, s, e, sa, k = 1;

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



void tree_update(int p)
{
	if (p <= 0) return;
	arr[p] = arr[p * 2] + arr[p * 2 + 1];
	tree_update(p / 2);
}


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
	sa = 1;
	while (k > sa) sa *= 2;
	sort(a + 1, a + 1 + n, cmd2);
	scanf("%d", &m);
	for (int i = 1; i <= m; i++)
	{
		scanf("%d %d", &query[i].s, &query[i].e);
	}
	sqrt_n = sqrt(n);
	sort(query + 1, query + m + 1, cmd3);

	s = query[1].s;
	e = query[1].e;
	for (int i = s; i <= e; i++)
	{
		v[a[i].x]++;
		arr[a[i].x + sa - 1] = 1;
		tree_update((a[i].x + sa - 1) / 2);
	}
	printf("%d\n", arr[1]);
	for (int i = 2; i <= m; i++)
	{
		while (s > query[i].s)
		{
			s--;
			v[a[s].x]++;
			if (v[a[s].x] > 0) arr[a[s].x + sa - 1] = 1;
			else arr[a[s].x + sa - 1] = 0;
			tree_update((a[s].x + sa - 1) / 2);
		}
		while (s < query[i].s)
		{
			v[a[s].x]--;
			if (v[a[s].x] > 0) arr[a[s].x + sa - 1] = 1;
			else arr[a[s].x + sa - 1] = 0;
			tree_update((a[s].x + sa - 1) / 2);
			s++;
		}
		while (e > query[i].e)
		{
			v[a[e].x]--;
			if (v[a[e].x] > 0) arr[a[e].x + sa - 1] = 1;
			else arr[a[e].x + sa - 1] = 0;
			tree_update((a[e].x + sa - 1) / 2);
			e--;
		}
		while (e < query[i].e)
		{
			e++;
			v[a[e].x]++;
			if (v[a[e].x] > 0) arr[a[e].x + sa - 1] = 1;
			else arr[a[e].x + sa - 1] = 0;
			tree_update((a[e].x + sa - 1) / 2);
		}
		printf("%d\n", arr[1]);
	}


	return 0;
}