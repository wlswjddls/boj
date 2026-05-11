#include<stdio.h>
#include<algorithm>

using namespace std;

struct da
{
	long long x, y;
}a[500003], brr[500003], b[500003];

bool cmd(da a, da b)
{
	return a.x < b.x;
}
bool cmd2(da a, da b)
{
	return a.y < b.y;
}

long long n, s, e, total = 0;
long long arr[2000003], sex = 1;

void tree_find(int sx, int ex, int p)
{
	if (sx > ex) return;
	if (sx > e || ex < s) return;

	if (s <= sx && ex <= e)
	{
		total += arr[p];
		return;
	}
	tree_find(sx, (sx + ex) / 2, p * 2);
	tree_find((sx + ex) / 2 + 1, ex, p * 2 + 1);
}

int main()
{
	scanf("%d", &n);
	for (int i = 1; i <= n; i++)
	{
		scanf("%d", &a[i].x);
		a[i].y = i;
	}
	for (int i = 1; i <= n; i++)
	{
		scanf("%d", &brr[i].x);
		brr[i].y = i;
	}
	sort(a + 1, a + 1 + n, cmd);
	sort(brr + 1, brr + 1 + n, cmd);

	for (int i = 1; i <= n; i++)
	{
		a[i].x = brr[i].y;
	}
	sort(a + 1, a + 1 + n, cmd2);
	while (sex < n) sex *= 2;
	for (int i = 1; i <= n; i++)
	{
		s = a[i].x, e = sex;
		tree_find(1,sex,1);
		int p = a[i].x + sex - 1;
		while (p)
		{
			arr[p]++;
			p /= 2;
		}
	}
	printf("%lld", total);

	return 0;
}