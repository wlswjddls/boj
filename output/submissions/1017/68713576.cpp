#include<stdio.h>
#include<vector>
#include<set>

using namespace std;

vector<int> so;
vector<int> s[2003];
set<int > pr;

int n, lo;
int arr[2003], v[2003], va[2003], a = 0, done[2003], cnt = 0;

void binary_search(int s, int e, int search)
{
	while (s <= e)
	{
		if (search == so[(s + e) / 2])
		{
			a = 1;
			break;
		}
		else if (search < so[(s + e) / 2])
		{
			e = (s + e) / 2 - 1;
		}
		else if (search > so[(s + e) / 2])
		{
			s = (s + e) / 2 + 1;
		}
	}
	return;
}

int dfs(int x)
{
	if (x == 1) return 0;
	for (int i = 0; i < s[x].size(); i++)
	{
		int p = s[x][i];
	
		if (done[p]==1) continue;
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
	so.push_back(0);
	scanf("%d", &n);
	for (int i = 1; i <= n; i++)
	{
		scanf("%d", &arr[i]);
	}
	for (int i = 2; i <= 2000; i++)
	{
		if (v[i] == 1) continue;
		so.push_back(i);
		for (int j = i; j <= 2000; j += i)
		{
			v[j] = 1;
		}
	}
	int k = 0;
	for (int i = 1; i <= n; i++)
	{
		if (arr[i] % 2 != arr[1] % 2) continue;
		k++;
		//printf("\n%d :", k);
		for (int j = 1; j <= n; j++)
		{
			if (i == j) continue;
			a = 0;
			binary_search(1, so.size(), arr[i] + arr[j]);
			if (a == 1)
			{
				s[k].push_back(j);
			}
		}
		//for (int j = 1; j <= s[k].size(); j++)
		//{
			//printf("%d ", s[k][j - 1]);
		//}
	}
	if (k == n / 2)
	{
		for (int o = 1; o <= s[1].size(); o++)
		{
			fill(va + 1, va + 2000, 0);
			va[s[1][o - 1]] = 1;
			cnt = 1;
			for (int i = 2; i <= k; i++)
			{
				for (int j = 1; j <= 100; j++)
				{
					done[j] = 0;
				}
				if (dfs(i) == 1) cnt++;
				//printf("%d ", cnt);
			}
			if (cnt == k)
			{
				pr.insert(arr[s[1][o - 1]]);
			}
		}
		if (pr.size() == 0) printf("-1");
		else
		{
			for (set<int>::iterator it = pr.begin(); it != pr.end(); it++)
			{
				printf("%d ", *it);
			}
		}
	}
	else printf("-1");
	

	return 0;
}