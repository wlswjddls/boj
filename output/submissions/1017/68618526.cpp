#include<stdio.h>
#include<vector>
#include<set>

using namespace std;

vector<int> so;
vector<int> dfs[2000];
set<int > pr;

int n,lo;
int arr[2000],v[2003],va[2003], a = 0;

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
void df(int x)
{
	if (a == 1) return;
	if(va[x] == 1)
	{
		df(x + 1);
		return;
	}
	if (x > n)
	{
		a = 1;
		return;
	}
	for (int i = 1; i <= dfs[x].size(); i++)
	{
		if (va[dfs[x][i - 1]] == 1)
		{
			if (dfs[x][i - 1] == lo) continue;
			else return;
		}
		va[x] = 1;
		va[dfs[x][i - 1]] = 1;
		df(x + 1);
		va[x] = 0;
		va[dfs[x][i - 1]] = 0;
		if (a == 1) return;
	}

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

	for (int i = 1; i < n; i++)
	{
	
		for (int j = i + 1; j <= n; j++)
		{
			a = 0;
			binary_search(1, so.size(), arr[i] + arr[j]);
			if (a == 1)
			{
		
				dfs[i].push_back(j);
			}
		}
	}
	for (int i = 1; i <= dfs[1].size(); i++)
	{
		a = 0;
		va[1] = va[dfs[1][i - 1]] = 1;
		lo = dfs[1][i - 1];
		df(1);
		for (int j = 1; j <= 100; j++)
		{
			va[j] = 0;
		}

		if (a == 1)
		{
			pr.insert(arr[dfs[1][i - 1]]);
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

	return 0;
}