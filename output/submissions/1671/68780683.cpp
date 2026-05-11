#include<stdio.h>
#include<vector>

using namespace std;

struct da
{
	long long x,y,z;
}arr[53];

vector<int> point[53];

int n;
int done[203],va[203];

int dfs(int x)
{
	for (int i = 0; i < point[x].size(); i++)
	{
		
		int p = point[x][i];
		if (va[x] == p) continue;
		if (done[p] == 1) continue;
		done[p] = 1;
		if (va[p] == 0 || dfs(va[p]))
		{
			va[p] = x;
			return 1;
		}
	}
	return 0;
}

int main()
{
	scanf("%d", &n);
	for (int i = 1; i <= n; i++)
	{
		scanf("%d %d %d",&arr[i].x, &arr[i].y, &arr[i].z);
	}
	for (int i = 1; i <= n; i++)
	{
		for (int j = 1; j <= n; j++)
		{
			if (i == j) continue;
			if (arr[i].x > arr[j].x && arr[i].y > arr[j].y && arr[i].z > arr[j].z)
			{
				point[i].push_back(j);
			}
			else if (arr[i].x == arr[j].x && arr[i].y == arr[j].y && arr[i].z == arr[j].z && i<j)
			{
				point[i].push_back(j);
			}
		}
	}
	int cnt = 0;
	fill(va, va + n + 1, 0);

	for (int i = 1; i <= n; i++)
	{
		fill(done, done + n + 1, 0);
		if (dfs(i) == 1)
		{
			cnt++;
		}
	}
	for (int i = 1; i <= n; i++)
	{
		fill(done, done + n + 1, 0);
		if (dfs(i) == 1)
		{
			cnt++;
		}
	}
	if (cnt >= n) printf("1");
	else printf("%d", n-cnt);

	return 0;
}