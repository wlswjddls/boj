#include<stdio.h>
#include<algorithm>
#include<cmath>

using namespace std;

long long b[100003], max_sum = 0;
int v[100003], sum = 0;
int n, m, s, e;

struct da
{
	int x, y;
}a[1000003];

struct qu
{
	int s, e, x;
}query[100003];

bool cmd3(qu a, qu b)
{
	return a.s / 360 < b.s / 360 || (a.s / 360 == b.s / 360 && a.e < b.e) ||
		(a.s / 360 == b.s / 360 && a.e == b.e && a.s < b.s);
}


int main()
{
	scanf("%d %d", &n,&m);
	for (int i = 1; i <= n; i++)
	{
		scanf("%d", &a[i].x);
	}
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
		max_sum = max_sum - (v[a[i].x] * v[a[i].x] * a[i].x);
		v[a[i].x]++;
		max_sum = max_sum + (v[a[i].x] * v[a[i].x] * a[i].x);
		
	}
	b[query[1].x] = max_sum;
	for (int i = 2; i <= m; i++)
	{
		while (s > query[i].s)
		{
			s--;
			max_sum = max_sum - (v[a[s].x] * v[a[s].x] * a[s].x);
			v[a[s].x]++;
			max_sum = max_sum + (v[a[s].x] * v[a[s].x] * a[s].x);
			
		}
		while (s < query[i].s)
		{
			max_sum = max_sum - (v[a[s].x] * v[a[s].x] * a[s].x);
			v[a[s].x]--;
			max_sum = max_sum + (v[a[s].x] * v[a[s].x] * a[s].x);
			s++;
		}
		while (e > query[i].e)
		{

			max_sum = max_sum - (v[a[e].x] * v[a[e].x] * a[e].x);
			v[a[e].x]--;
			max_sum = max_sum + (v[a[e].x] * v[a[e].x] * a[e].x);
			e--;
		}
		while (e < query[i].e)
		{
			e++;
			max_sum = max_sum - (v[a[e].x] * v[a[e].x] * a[e].x);
			v[a[e].x]++;
			max_sum = max_sum + (v[a[e].x] * v[a[e].x] * a[e].x);
		}
		b[query[i].x] = max_sum;
	}
	for (int i = 1; i <= m; i++)
		printf("%lld\n", b[i]);

	return 0;
}