#include<stdio.h>
#include<cmath>

using namespace std;

struct da
{
	int x, y;
}arr[100];

int n, h, k, ex, ey, sx, sy,ad;
char a[1000];
int v[100];
int total=10000000;

void bfs(int x, int y, int hpp, int um, int hp,int cou)
{
	if (abs(x - ex) + abs(y - ey) <= hp)
	{
		if (total > (cou * k + h) - hp + abs(x - ex) + abs(y - ey))
			total = (cou * k + h) - hp + abs(x - ex) + abs(y - ey);
		return;
	}
	for (int i = 1; i <= ad; i++)
	{
		if (v[i] == 0)
		{
			if (abs(x - arr[i].x) + abs(y - arr[i].y)<=hp)
			{
				v[i] = 1;
				bfs(arr[i].x, arr[i].y, hp - abs(x - arr[i].x) + abs(y - arr[i].y),k, hp - abs(x - arr[i].x) + abs(y - arr[i].y)+ k,cou+1);
				v[i] = 0;
			}
		}
	}
}

int main()
{
	scanf("%d %d %d", &n, &h, &k);
	for (int i = 1; i <= n; i++)
	{
		scanf("%s", a);
		for (int j = 0; j < n; j++)
		{
			if (a[j] == 'S')
				sx = j, sy = i;
			else if (a[j] == 'U')
			{
				ad++;
				arr[ad].x = j;
				arr[ad].y = i;
			}
			else if (a[j] == 'E')
				ex = j, ey = i;
		}
	}
	bfs(sx,sy,h,0,h,0);
	if (total == 10000000)
	{
		printf("-1");
	}
	else printf("%d", total);


	return 0;
}