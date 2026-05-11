#include<stdio.h>

int x, y, n, sx, sy, ex, ey, f, s, ix, iy,l=0;
int arr[1003][1003], px[1000003], py[1000003];
int mx[7] = { 1,-1,0,0 }, my[7] = { 0,0,1,-1 };
char word[1003];

int main()
{
	scanf("%d %d %d", &y, &x, &n);
	for (int i = 1; i <= y; i++)
	{
		scanf("%s", word);
		for (int j = 0; j < x; j++)
		{
			if (word[j] == '.')
			{
				arr[i][j + 1] = 0;
			}
			else if (word[j] == '#')
			{
				arr[i][j + 1] = -1;
			}
		}
	}
	scanf("%d %d %d %d", &sy, &sx, &ey, &ex);

	px[1] = sx, py[1] = sy;
	f = s = 1;
	arr[sy][sx] = 1;
	while (f <= s)
	{
		if (l == 1) break;
		for (int i = 0; i < 4; i++)
		{
			if (l == 1) break;
			ix = mx[i] + px[f];
			iy = my[i] + py[f];
			for (int j = 0; j < n; j++)
			{
				if (l == 1) break;
				if (arr[iy + my[i] * j][ix + mx[i] * j] == 0 && iy + my[i] * j > 0
					&& iy + my[i] * j <= y && ix + mx[i] * j > 0 && ix + mx[i] * j <= x)
				{
					
					arr[iy + my[i] * j][ix + mx[i] * j] = arr[py[f]][px[f]] + 1;
					if (arr[ey][ex] != 0) l = 1;
					s++;
					px[s] = ix + mx[i] * j;
					py[s] = iy + my[i] * j;
				}
				else if (arr[iy + my[i] * j][ix + mx[i] * j] == -1 || iy + my[i] * j <= 0
					|| iy + my[i] * j > y || ix + mx[i] * j <= 0 || ix + mx[i] * j > x)
				{
					break;
				}
				else if (arr[iy + my[i] * j][ix + mx[i] * j] < arr[py[f]][px[f]]) break;
			}
		}
		f++;
	}

	if (arr[ey][ex] == 0) printf("-1");
	else printf("%d", arr[ey][ex] - 1);

	return 0;
}