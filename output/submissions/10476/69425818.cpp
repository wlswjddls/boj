#include<stdio.h>
#include<algorithm>

using namespace std;

int n, m, t = 0;
int arr[203][10][203];

int main()
{
	scanf("%d %d", &n, &m);
	for (int i = 1; i <= n + 1; i++)
	{
		scanf("%d %d", &arr[i][1][0], &arr[i][2][0]);
		t += arr[i][1][0];
		t += arr[i][2][0];
	}
	arr[1][1][1] += arr[1][1][0];
	arr[1][2][1] += arr[1][2][0];
	arr[1][1][0] = 0;
	arr[1][2][0] = 0;
	for (int i = 2; i <= n; i++)
	{

		for (int k = 1; k <= m; k++)
		{
			if (k > i) break;

			arr[i][1][k] = min(arr[i - 1][1][k], arr[i - 1][1][k - 1] + arr[i][1][0]);
			arr[i][2][k] = min(arr[i - 1][2][k], arr[i - 1][2][k - 1] + arr[i][2][0]);
			if (i - 1 < k)
			{
				arr[i][1][k] = arr[i - 1][1][k - 1] + arr[i][1][0];
				arr[i][2][k] = arr[i - 1][2][k - 1] + arr[i][2][0];
			}

			for (int j = i - 2; j >= 1; j--)
			{
				if (k - 1 > j) break;
				int a = min(arr[j][1][k], arr[j][2][k]);
				int b = min(arr[j][1][k - 1] + arr[i][1][0], arr[j][2][k - 1] + arr[i][1][0]);
				int c = min(a, b);

				if (k > j)
				{
					c = b;
				}

				if (c < arr[i][1][k]) arr[i][1][k] = c;

				b = min(arr[j][1][k - 1] + arr[i][2][0], arr[j][2][k - 1] + arr[i][2][0]);
				c = min(a, b);

				if (k > j)
				{
					c = b;
				}

				if (c < arr[i][2][k]) arr[i][2][k] = c;

			}
		}
		arr[i][1][0] = 0;
		arr[i][2][0] = 0;
	}
	printf("%d", t - min(arr[n][1][m], arr[n][2][m]));
	
	return 0;
}