#include<stdio.h>
#include<algorithm>

using namespace std;

struct da
{
	long long x, y, p;
}a[3003];

bool cmd1(da a, da b)
{
	return a.y > b.y || (a.y == b.y && a.x < b.x);
}

bool cmd2(da a, da b)
{
	return a.x < b.x || (a.x == b.x && a.y < b.y);
}

long long n,sex=1;
long long arr[12003],v[12003],ma[12003], s, e, p, t=0;

int main()
{
	scanf("%lld", &n);
	for (int i = 1; i <= n; i++)
	{
		scanf("%lld %lld %lld", &a[i].x,&a[i].y,&a[i].p);
	}
	sort(a + 1, a + n + 1, cmd1);
	for (int i = 1; i <= n; i++)
	{
		a[i].y = i;
	}
	sort(a + 1, a + n + 1, cmd2);

	for (int i = 1; i <= n; i++)
	{
		ma[a[i].y]=a[i].p;
		v[a[i].y] = 1;
		for (int j = 1; j < a[i].y; j++)
		{
			if (v[j] == 1)
			{
				ma[j] += a[i].p;
				if(t<ma[j]) t=ma[j];
			}
		}
		p = sex + a[i].y - 1;
		while (p)
		{
			arr[p] = t;
			p /= 2;
			if (arr[p] >= t) break;
		}
	}

	printf("%lld", arr[1]);


	return 0;
}