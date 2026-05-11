#include<stdio.h>
#include<algorithm>

using namespace std;

struct da
{
	int x, y;
}a[100003];

bool cmd1(da a, da b)
{
	return a.x < b.x || (a.x == b.x && a.y > b.y);
}

bool cmd2(da a, da b)
{
	return a.y < b.y;
}


int n, sex = 1, sx, ex, pp;

long long arr[400003][13];

void tree_find(int s, int e, int p)
{
	if (s > e) return;
	if (sx > e || ex < s) return;
	if (sx <= s && e <= ex)
	{
		for (int i = 1; i <= 10; i++)
		{
			arr[pp][i + 1] += arr[p][i];
			arr[pp][i + 1] %= 1000000007;
		}
		return;
	}

	tree_find(s, (s + e) / 2, p * 2);
	tree_find((s + e) / 2 + 1, e, p * 2 + 1);
}

int main()
{
	scanf("%d", &n);
	for (int i = 1; i <= n; i++)
	{
		scanf("%d", &a[i].x);
		a[i].y = i;
	}

	while (100000 > sex) sex *= 2;
	sort(a + 1, a + n + 1, cmd1);
	for (int i = 1; i <= n; i++)
	{
		a[i].x = i;
	}
	sort(a + 1, a + n + 1, cmd2);

	
	for (int i = 1; i <= n; i++)
	{

		pp = a[i].x + sex - 1;
		sx = 1, ex = a[i].x - 1;
		tree_find(1, sex, 1);
		arr[pp][1] = 1;

		int p = pp/2;
		while (p)
		{
			for (int j = 1; j <= 11; j++)
			{
				arr[p][j] += arr[pp][j];
				arr[p][j] %= 1000000007;
			}
			p /= 2;
		}
	}
	printf("%lld", arr[1][11]);



	return 0;
}