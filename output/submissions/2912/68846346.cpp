#include<stdio.h>
#include<algorithm>
#include<cmath>

using namespace std;

int v[100003], sum = 0;
int n, m, s, e, k = 1, sex = 1;

struct da
{
	int x, y;
}a[3000003], arr[400003];

struct dada
{
	int x, y, p;
}b[1000003];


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
	return a.s / 600 < b.s / 600 || (a.s / 600 == b.s / 600 && a.e < b.e) ||
		(a.s / 600 == b.s / 600 && a.e == b.e && a.s < b.s);
}

void make_tree(int p)
{
	if (p == 0) return;
	if (arr[p * 2].x > arr[p * 2 + 1].x)
	{
		arr[p].x = arr[p * 2].x;
		arr[p].y = arr[p * 2].y;

	}
	else
	{
		arr[p].x = arr[p * 2 + 1].x;
		arr[p].y = arr[p * 2 + 1].y;

	}

	make_tree(p / 2);
}

int main()
{
	scanf("%d %d", &n,&m);
	for (int i = 1; i <= n; i++)
	{
		scanf("%d", &a[i].x);
	}
	k = m;
	sort(a + 1, a + 1 + n, cmd1);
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
		arr[a[i].x + sex - 1].x = v[a[i].x];
		arr[a[i].x + sex - 1].y = a[i].x;
		make_tree((a[i].x + sex - 1) / 2);
	}
	b[query[1].x].x = arr[1].x;
	b[query[1].x].y = query[1].e-query[1].s+1;
	b[query[1].x].p = arr[1].y;
	for (int i = 2; i <= m; i++)
	{
		while (s > query[i].s)
		{
			s--;

			v[a[s].x]++;
			arr[a[s].x + sex - 1].x = v[a[s].x];
			arr[a[s].x + sex - 1].y = a[s].x;
			make_tree((a[s].x + sex - 1) / 2);
			
		}
		while (s < query[i].s)
		{

			v[a[s].x]--;
			arr[a[s].x + sex - 1].x = v[a[s].x];
			arr[a[s].x + sex - 1].y = a[s].x;
			make_tree((a[s].x + sex - 1) / 2);
			s++;
		}
		while (e > query[i].e)
		{

			v[a[e].x]--;
			arr[a[e].x + sex - 1].x = v[a[e].x];
			arr[a[e].x + sex - 1].y = a[e].x;
			make_tree((a[e].x + sex - 1) / 2);
			e--;
		}
		while (e < query[i].e)
		{
			e++;
			v[a[e].x]++;
			arr[a[e].x + sex - 1].x = v[a[e].x];
			arr[a[e].x + sex - 1].y = a[e].x;
			make_tree((a[e].x + sex - 1) / 2);
		}
		b[query[i].x].x = arr[1].x;
		b[query[i].x].y = query[i].e - query[i].s + 1;
		b[query[i].x].p = arr[1].y;
	}
	for (int i = 1; i <= m; i++)
	{
		if (b[i].x > b[i].y / 2) printf("yes %d\n", b[i].p);
		else printf("no\n");
	}
	return 0;
}