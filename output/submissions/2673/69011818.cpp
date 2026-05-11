#include<stdio.h>
#include<algorithm>

using namespace std;

int a[103][103], b[103][103];
int n, x, y;

int main()
{
	scanf("%d", &n);
	for (int i = 1; i <= n; i++)
	{
		scanf("%d %d", &x, &y);
		a[x][y] = a[y][x] = 1;
	}
	for (int i = 1; i <= 100; i++)
	{
		for (int j = i; j >= 1; j--)
		{
			for (int k = j; k < i; k++)
			{
				b[j][i] = max(b[j][i], (b[j][k] + b[k][i] + a[j][i]));
			}
		}
	}
	printf("%d", b[1][100]);

	return 0;
}