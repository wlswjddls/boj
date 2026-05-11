#include<stdio.h>
#include<algorithm>

using namespace std;

struct da
{
	int x, y;
}arr[100003],brr[100003];

bool cmd1(da a, da b)
{
	return a.x < b.x || (a.x == b.x && a.y < b.y);
}
bool cmd2(da a, da b)
{
	return a.x > b.x || (a.x == b.x && a.y > b.y);
}

int ccw(int x1, int y1, int x2, int y2, int x3, int y3)
{
	int res;
	res = (x1 * y2 + x2 * y3 + x3 * y1) - (x1 * y3 + x2 * y1 + x3 * y2);

	return res;
}

int n,lo,sum=0;

void convex_hull_up(da a, da b)
{
	
	for(lo; lo<=n; lo++)
	{
		int dis = ccw(a.x, a.y, b.x, b.y, arr[lo].x, arr[lo].y);

		if (dis < 0)
		{
			lo++;
			convex_hull_up(b, arr[lo-1]);
		}
		else if (dis == 0)
		{
			sum--;
			lo++;
			convex_hull_up(a, arr[lo-1]);
		}
		else
		{
			lo--;
			return;
		}
	}
	if (lo > n)
	{
		sum++;
		return;
	}
}
void convex_hull_down(da a, da b)
{

	for (lo; lo <= n; lo++)
	{
		int dis = ccw(a.x, a.y, b.x, b.y, brr[lo].x, brr[lo].y);

		if (dis < 0)
		{
			lo++;
			convex_hull_down(b, brr[lo - 1]);
		}
		else if (dis == 0)
		{
			sum--;
			lo++;
			convex_hull_down(a, brr[lo - 1]);
		}
		else
		{
			lo--;
			return;
		}
	}
	if (lo > n)
	{
		sum++;
		return;
	}
}


int main()
{
	scanf("%d", &n);
	for (int i = 1; i <= n; i++)
	{
		scanf("%d %d", &arr[i].x, &arr[i].y);
		brr[i].x = arr[i].x;
		brr[i].y = arr[i].y;

	}
	sort(arr + 1, arr + n + 1, cmd1);
	sort(brr + 1, brr + n + 1, cmd2);
	
	lo = 3;
	convex_hull_up(arr[1],arr[2]);

	
	lo = 3;
	convex_hull_down(brr[1], brr[2]);
	

	printf("%d", sum);

	return 0;
}