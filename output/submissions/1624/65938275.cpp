#include<stdio.h>
#include<vector>
#include<algorithm>
#include <iostream>

using namespace std;

vector<pair<int, int>> v;

bool cmd1(pair<int, int> a, pair<int, int> b)
{
	return a.first < b.first || (a.first == b.first && a.second > b.second);
}
bool cmd2(pair<int, int> a, pair<int, int> b)
{
	return a.second < b.second;
}

int n, a, k=0;
int ll[1003];

int main()
{
	scanf("%d", &n);
	for (int i = 1; i <= n; i++)
	{
		scanf("%d", &a);
		v.push_back(make_pair(a, i));
	}
	sort(v.begin(), v.end(), cmd1);
	v.erase(unique(v.begin(), v.end(), [](const pair<int, int>& a, const pair<int, int>& b)
		{
			return a.first == b.first;
		}), v.end());
	

	for (int i = 0; i < v.size(); i++)
	{
		v[i].first = i + 1;	
    }
	

	sort(v.begin(), v.end(), cmd2);


	for (int i = 0; i < v.size(); i++)
	{
		if (ll[v[i].first]== 1) continue;
		ll[v[i].first] = 1;
		k++;
		int o=v[i].first, p =v[i].first;
		for (int j = i + 1; j < v.size(); j++)
		{
			if (v[j].first + 1 == o)
			{
				o = v[j].first;
				ll[v[j].first] = 1;
			}
			else if (v[j].first - 1 == p)
			{
				p = v[j].first;
				ll[v[j].first] = 1;
			}
		}
	}
	printf("%d", k);

	return 0;
}