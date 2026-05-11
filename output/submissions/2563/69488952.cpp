#include<stdio.h>
#include<cmath>
#include<algorithm>

using namespace std;

struct da
{
	int x, y;
}arr[103];

bool cmd1(da a, da b)
{
	return a.x < b.x || (a.x == b.x && a.y < b.y);
}
int n, t;

int main()
{
	scanf("%d", &n);
	t = n * 100;
	for (int i = 1; i <= n; i++)
	{
		scanf("%d %d", &arr[i].x, &arr[i].y);
	}
	sort(arr + 1, arr + n + 1,cmd1);
	for (int i = 2; i <= n; i++)
	{
		for (int j = 1; j < i; j++)
		{
			if (arr[i].x < arr[j].x + 10 )
			{
				if ((arr[i].y >= arr[j].y && arr[i].y <= arr[j].y + 10))
					t -= (10 - arr[i].x + arr[j].x) * (10 - (arr[i].y - arr[j].y));

				else if (arr[i].y <= arr[j].y && arr[i].y + 10 > arr[j].y)
					t -= (10 - arr[i].x + arr[j].x) * (10 - (arr[j].y - arr[i].y));
			}
		}
	}
	printf("%d", t);


	return 0;
}