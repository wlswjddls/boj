#include<stdio.h>
#include<algorithm>

using namespace std;

int n,m,t=0;
int arr[800][800][10];
char a[800];

int main()
{
	scanf("%d %d", &n,&m);
	for (int i = 1; i <= n; i++)
	{
		scanf("%s", a);
		for (int j = 0; j < m; j++)
		{
			if (a[j] == '0') arr[i][j + 1][0] = 0;
			else arr[i][j + 1][0] = 1;
		}
	}
	for (int i = 1; i <= n; i++)
	{
		for (int j = 1; j <= m; j++)
		{
			if (arr[i][j][0] == 0) continue;

			arr[i][j][1] = arr[i-1][j-1][1]+1;
			arr[i][j][2] = arr[i - 1][j + 1][2] + 1;
		}
	}
	/*
	for (int k = 1; k <= 2; k++)
	{
		for (int i = 1; i <= n; i++)
		{
			for (int j = 1; j <= m; j++)
			{
				printf("%d ", arr[i][j][k]);
			}
			printf("\n");
		}
		printf("\n");
	}*/


	for (int i = n; i >=1; i--)
	{
		for (int j = 1; j <= m; j++)
		{
			if (arr[i][j][0] == 0) continue;

			for (int k = min(arr[i][j][1], arr[i][j][2])-1; k>=0; k--)
			{
				if (k + 1 <= t) break;
				if (i - k > 0 && (j - k > 0 && j + k <= m))
				{
					if (arr[i - k][j - k][2] >= k && arr[i - k][j + k][1] >= k)
					{
						t = max(k+1,t);
					}
				}
			}
		}
	}
	printf("%d", t);

	return 0;
}