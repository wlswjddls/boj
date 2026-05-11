#include<stdio.h>
#include<vector>
#include<algorithm>
#include<iostream>

using namespace std;

vector<pair<int, pair<int, int> > > v;

bool cmd1(pair<int, pair<int, int> > a, pair<int, pair<int, int> > b)
{
	return a.first < b.first || (a.first == b.first && a.second.first > b.second.first);
}
bool cmd2(pair<int, pair<int, int> > a, pair<int, pair<int, int> > b)
{
	return a.second.first < b.second.first;
}

int n, a, k = 0, pp = 0;
int ll[1003];

int main()
{
	scanf("%d", &n);
	for (int i = 1; i <= n; i++)
	{
		scanf("%d", &a);
		v.push_back(make_pair(a + 1001, make_pair(i, i)));
	}
	v.erase(unique(v.begin(), v.end(), [](const pair<int, pair<int, int>>& a, const pair<int, pair<int, int>>& b)
		{
			return a.first == b.first;
		}), v.end());
	sort(v.begin(), v.end(), cmd1);

	for (int i = v.size() - 1; i >= 1; i--)
	{
		if (v[i].first == v[i - 1].first)
		{
			v[i - 1].second.second = v[i].second.second;
		}
	}

	v.erase(unique(v.begin(), v.end(), [](const pair<int, pair<int, int>>& a, const pair<int, pair<int, int>>& b)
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
		printf("%d %d %d\n", v[i].first, v[i].second.first, v[i].second.second);
	}

	for (int i = 0; i < v.size(); i++)
	{
		if (ll[i] == 1) continue;
		ll[i] = 1;
		k++;
		pp = 1;
		int o = v[i].first, oo = v[i].second.first, p = v[i].first, po = v[i].second.first;
		for (int j = i + 1; j < v.size(); j++)
		{
			if (ll[j] == 1) continue;
			if (v[j].first + 1 == o && (v[j].second.second > oo || (pp == 1||pp==3)))
			{
				o = v[j].first;
				if (v[j].second.second <= oo) pp = 0;
				else if(pp==1||pp==2) pp = 2;
			
				oo = v[j].second.first;
				
				ll[j] = 1;
			}
			else if (v[j].first - 1 == p && (v[j].second.second > po || (pp == 1||pp==2)))
			{
				p = v[j].first;
				if (v[j].second.second <= po) pp = 0;
				else if (pp == 1||pp==3) pp = 3;
				po = v[j].second.first;
				
				ll[j] = 1;
			}
		}
	}
	printf("%d", k);

	return 0;
}