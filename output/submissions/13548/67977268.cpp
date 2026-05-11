#include<stdio.h>
#include<algorithm>
#include<cmath>

using namespace std;

int v[100003], sum = 0, b[100003],arr[100003];
int n, m, s, e, k = 1, sex = 1;

struct da
{
	int x, y;
}a[100003];

struct qu
{
	int s, e, x;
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
	return a.s / 317 < b.s / 317 || (a.s / 317 == b.s / 317 && a.e < b.e) ||
		(a.s / 317 == b.s / 317 && a.e == b.e && a.s < b.s);
}

void make_tree(int p)
{
	if (p == 0) return;
	arr[p] = max(arr[p * 2], arr[p * 2 + 1]);

	make_tree(p / 2);
}

int main()
{
	scanf("%d", &n);
	for (int i = 1; i <= n; i++)
	{
		scanf("%d", &a[i].x);
		a[i].y = i;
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
	while (k > sex) sex *= 2;
	sort(a + 1, a + 1 + n, cmd2);
	scanf("%d", &m);
	for (int i = 1; i <= m; i++)
	{
		scanf("%d %d", &query[i].s, &query[i].e);
		query[i].x = i;
	}
	
	sort(query + 1, query + m + 1, cmd3);

	s = query[1].s;
	e = query[1].e;
	for (int i = s; i <= e; i++)
	{
		v[a[i].x]++;
		arr[a[i].x + sex - 1] = v[a[i].x];
		make_tree((a[i].x + sex -1) / 2);
	}
	b[query[1].x] = arr[1];
	for (int i = 2; i <= m; i++)
	{
		while (s > query[i].s)
		{
			s--;
			
			v[a[s].x]++;
			arr[a[s].x + sex - 1] = v[a[s].x];
			make_tree((a[s].x + sex - 1) / 2);
		}
		while (s < query[i].s)
		{
			
			v[a[s].x]--;
			arr[a[s].x + sex - 1] = v[a[s].x];
			make_tree((a[s].x + sex - 1) / 2);
			s++;
		}
		while (e > query[i].e)
		{
			
			v[a[e].x]--;
			arr[a[e].x + sex - 1] = v[a[e].x];
			make_tree((a[e].x + sex - 1) / 2);
			e--;
		}
		while (e < query[i].e)
		{
			e++;
			v[a[e].x]++;
			arr[a[e].x + sex - 1] = v[a[e].x];
			make_tree((a[e].x + sex - 1) / 2);
		}
		b[query[i].x] = arr[1];
	}
	for (int i = 1; i <= m; i++)
		printf("%d\n", b[i]);

	return 0;
}