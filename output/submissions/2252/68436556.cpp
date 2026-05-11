#include<stdio.h>
#include<vector>

using namespace std;

vector<int> arr[32003];

int v[32003];
int n, m, x, y;

int main()
{
	scanf("%d %d", &n, &m);
	for (int i = 1; i <= m; i++)
	{
		scanf("%d %d", &x, &y);
		arr[y].push_back(x);
	}
	int kk = n;
	while (kk)
	{
		for (int i = 1; i <= n; i++)
		{
			if (v[i] == 1) continue;
			int a = 0;
			if (arr[i].size() == 0) a = 1;
			for (int j = 0; j < arr[i].size(); j++)
			{
				if (v[arr[i][j]] == 0)
				{
					break;
				}
				else if (v[arr[i][j]] == 1 && j == arr[i].size() - 1)
				{
					a = 1;
				}
			}
			if (a == 1)
			{
				kk--;
				v[i] = 1;
				printf("%d ", i);
			}
			if (kk == 0) break;
		}
	}




	return 0;
}