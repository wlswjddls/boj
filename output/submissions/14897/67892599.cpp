#include<stdio.h>
#include<algorithm>
#include<cmath>
# pragma GCC optimize ("O3")
# pragma GCC optimize ("Ofast")
# pragma GCC optimize ("unroll-loops")
# pragma GCC target("sse,sse2,sse3,ssse3,sse4,avx,avx2")
using namespace std;

int v[1000003], sum = 0,b[1000003];
double sqrt_n;
int n, m, s, e, k = 1;

struct da
{
	int x, y;
}a[1000003];

struct qu
{
	int s, e,x;
}query[1000003];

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
	return int(a.s / sqrt_n) < int(b.s / sqrt_n) || (int(a.s / sqrt_n) == int(b.s / sqrt_n) && a.e < b.e) ||
		(int(a.s / sqrt_n) == int(b.s / sqrt_n) && a.e == b.e && a.s < b.s);
}

int main()
{
	scanf("%d", &n);
	for (int i = 1; i <= n; i++)
	{
		scanf("%d", &a[i].x);
		a[i].y=i;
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
        query[i].x=i;
	}
	sqrt_n = sqrt(n);
	sort(query + 1, query + m + 1, cmd3);

	s = query[1].s;
	e = query[1].e;
	for (int i = s; i <= e; i++)
	{
		if (v[a[i].x] == 0) sum++;
		v[a[i].x]++;
	
     }
    b[query[1].x]=sum;
	for (int i = 2; i <= m; i++)
	{
		while (s > query[i].s)
		{
			s--;
			if (v[a[s].x] == 0) sum++;
			v[a[s].x]++;
		}
		while (s < query[i].s)
		{
			if (v[a[s].x] == 1) sum--;
			v[a[s].x]--;
			s++;
		}
		while (e > query[i].e)
		{
			if (v[a[e].x] == 1) sum--;
			v[a[e].x]--;
			e--;
		}
		while (e < query[i].e)
		{
			e++;
			if (v[a[e].x] == 0) sum++;
			v[a[e].x]++;
		}
        b[query[i].x]=sum;
	}
   for(int i=1; i<=m; i++)
       printf("%d\n",b[i]);

	return 0;
}