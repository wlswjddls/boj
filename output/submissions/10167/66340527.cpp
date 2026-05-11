#include<stdio.h>
#include<algorithm>

using namespace std;

struct da
{
	long long x, y, p, po;
}a[3003],b[3003];

bool cmd1(da a, da b)
{
	return a.y > b.y || (a.y == b.y && a.x < b.x);
}

bool cmd2(da a, da b)
{
	return a.x < b.x || (a.x == b.x && a.y < b.y);
}

bool cmd3(da a, da b)
{
	return a.y > b.y || (a.y == b.y && a.x > b.x);
}
bool cmd4(da a, da b)
{
	return a.x > b.x || (a.x == b.x && a.y < b.y);
}

long long n, sex = 1;
long long arr[12003], v[12003], ma[12003], mi[12003], s, e, p, at = 0, it = 0;
long long brr[12003], vb[120003];

int main()
{
	scanf("%lld", &n);

	while (sex < n) sex *= 2;
	for (int i = 1; i <= n; i++)
	{
		scanf("%lld %lld %lld", &a[i].x, &a[i].y, &a[i].p);
		b[i].po = a[i].po = i;
		b[i].x = a[i].x;
		b[i].y = a[i].y;
		b[i].p = a[i].p;

	}
	sort(a + 1, a + n + 1, cmd1);
	sort(b + 1, b + n + 1, cmd3);
	for (int i = 1; i <= n; i++)
	{
		a[i].y = i;
		b[i].y = i;
	}
	sort(a + 1, a + n + 1, cmd2);
	sort(b + 1, b + n + 1, cmd4);

	for (int i = 1; i <= n; i++)
	{
		printf("%d %d * %d %d\n", a[i].x, a[i].y, b[i].x, b[i].y);
	}

	for (int i = 1; i <= n; i++)
	{
		ma[a[i].y] = a[i].p;
		at = a[i].p;
		v[a[i].y] = 1;
		for (int j = 1; j < a[i].y; j++)
		{
			if (v[j] == 1)
			{
				ma[j] += a[i].p;
				if (at < ma[j]) at = ma[j];
			}
		}
		p = sex + a[i].po - 1;
		printf("%d ", at);
		while (p)
		{
			arr[p] = at;
			p /= 2;
			if (arr[p] > at) break;
		}
	}
	printf("\n%lld", arr[1]);
	for (int i = 1; i <= n; i++)
	{
		mi[b[i].y] = b[i].p;
		it = 0;
		vb[b[i].y] = 1;
		for (int j = 1; j < b[i].y; j++)
		{
			if (vb[j] == 1)
			{
				mi[j] += b[i].p;
				if (it < mi[j]) it = mi[j];
			}
		}
		p = sex + b[i].po - 1;
		it += arr[p];
		while (p)
		{
			arr[p] = it;
			p /= 2;
			if (arr[p] > it) break;
		}
	}


	printf("\n%lld", arr[1]);


	return 0;
}