#include<stdio.h>
#include<algorithm>
#include<vector>

using namespace std;

struct da
{
	int x, y;
}a[103], b[103];

bool cmd1(da a, da b)
{
	return a.x < b.x;
}

vector<int> arr[103][5];

int n, lt = 0;

int main()
{
	scanf("%d", &n);
	for (int i = 1; i <= n; i++)
	{
		scanf("%d %d", &a[i].x, &a[i].y);
		int p = a[i].x;
		if (a[i].x > a[i].y)
		{
			a[i].x = a[i].y;
			a[i].y = p;
		}
	}
	sort(a + 1, a + n + 1, cmd1);
	for (int i = 1; i <= n; i++)
	{
		printf("%d %d\n", a[i].x, a[i].y);
	}
	for (int i = 1; i <= n; i++)
	{
		for (int j = 1; j <= n; j++)
		{
			if (a[i].y < a[j].x)
			{
				arr[i][1].push_back(j);
			}
			if (a[i].x < a[j].x && a[j].y < a[i].y)
			{
				arr[i][2].push_back(j);
			}
		}
	}
	int ma = 0;
	for (int i = n; i >= 1; i--)
	{
		b[i].x = b[i].y = 1;
		for (int j = 0; j < arr[i][1].size(); j++)
		{
			if (b[i].x < b[arr[i][1][j]].x + 1) b[i].x = b[arr[i][1][j]].x + 1;
		}
		for (int j = 0; j < arr[i][2].size(); j++)
		{
			if (b[i].y < b[arr[i][2][j]].y + 1) b[i].y = b[arr[i][2][j]].y + 1;
		}
		if (ma < b[i].x+b[i].y)
		{
			ma = b[i].x + b[i].y;
		}
	}
	printf("%d", ma);


	return 0;
}