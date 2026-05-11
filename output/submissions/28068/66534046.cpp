#include<stdio.h>
#include<algorithm>

using namespace std;

int n;
long long x = 0;
struct da
{
	int x, y;
}a[100003];

bool cmd1(da a, da b)
{
	return (a.x < a.y && (a.x < b.x || a.x == b.x && a.y > b.y)) || (a.x==a.y&&a.x<b.x) || (a.x>a.y&&a.x-a.y<b.x-b.y&&a.x>b.x);
}

int main()
{
	scanf("%d", &n);

	for (int i = 1; i <= n; i++)
	{
		scanf("%d %d", &a[i].x, &a[i].y);
	}
	sort(a + 1, a + n + 1, cmd1);
	for (int i = 1; i <= n; i++)
	{
		printf("%d %d\n", a[i].x, a[i].y);
	}
	for (int i = 1; i <= n; i++)
	{
		x -= a[i].x;
		if (x < 0)
		{
			break;
		}
		x += a[i].y;
	}
	if (x >= 0) printf("1");
	else printf("0");


	return 0;
}