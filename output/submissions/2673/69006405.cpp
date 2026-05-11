#include<stdio.h>
#include<vector>

using namespace std;

struct da
{
	int s, e;
}a[103];

vector<int> arr[103];

int n;
int val[1003];

int main()
{
	scanf("%d", &n);
	for (int i = 1; i <= n; i++)
	{
		scanf("%d %d", &a[i].s, &a[i].e);
	}
	for (int i = 1; i <= n; i++)
	{
		for (int j = i+1; j <= n; j++)
		{
			for (int k = 0; k <= 100; k++)
			{
				int op[10];
				op[1] = a[i].s + k;
				op[2] = a[i].e + k;
				op[3] = a[j].s + k;
				op[4] = a[j].e + k;

				for (int l = 1; l <= 4; l++)
				{
					if (op[l] > 100) op[l] -= 100;
				}
				if (max(op[1], op[2]) < min(op[3], op[4]))
				{
					arr[i].push_back(j);
					break;
				}
			}
		}
	}
	int ans = 0;
	for (int i = n; i != 0; i--)
	{
		int ma = 0;
		for (int j = 0; j < arr[i].size(); j++)
		{
			if (ma < val[arr[i][j]]) ma = val[arr[i][j]];
		}
		val[i] = ma + 1;
		if (ans < val[i]) ans = val[i];
	}
	printf("%d", ans);

	return 0;
}