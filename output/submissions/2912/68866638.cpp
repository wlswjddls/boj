#include<stdio.h>
#include<algorithm>

using namespace std;

int v[10003], sum = 0,man=0;
int n, m, s, e, k = 1, sex = 1;

struct da
{
	int x, y;
}a[300003], arr[40003];

struct dada
{
	int x, y, p;
}b[10003];


struct qu
{
	int s, e, x;
}query[10003];

bool cmd3(qu a, qu b)
{
	return a.s / 1000 < b.s / 1000 || (a.s / 1000 == b.s / 1000 && a.e < b.e) ||
		(a.s / 1000 == b.s / 1000 && a.e == b.e && a.s < b.s);
}

int main()
{
	scanf("%d %d", &n,&k);
	for (int i = 1; i <= n; i++)
	{
		scanf("%d", &a[i].x);
	}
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
	}
    for(int i=1; i<=10000; i++)
    {
        if(v[i]>=man)
        {
           man=i;
        }
    }
	b[query[1].x].x=v[man];
	b[query[1].x].y = query[1].e-query[1].s+1;
	b[query[1].x].p = man;
	int man = 0;
	for (int i = 2; i <= m; i++)
	{
		while (s > query[i].s)
		{
			s--;
			v[a[s].x]++;
			
		}
		while (s < query[i].s)
		{

			v[a[s].x]--;
			s++;
		}
		while (e > query[i].e)
		{

			v[a[e].x]--;
			e--;
		}
		while (e < query[i].e)
		{
			e++;
			v[a[e].x]++;
		}
        man=0;
        for(int i=1; i<=10000; i++)
        {
             if(v[i]>=man)
             {
                man=i;
             }
        }
		b[query[i].x].x = v[man];
		b[query[i].x].y = query[i].e - query[i].s + 1;
		b[query[i].x].p = man;
	}
	for (int i = 1; i <= m; i++)
	{
		if (b[i].x > b[i].y / 2) printf("yes %d\n", b[i].p);
		else printf("no\n");
	}
	return 0;
}