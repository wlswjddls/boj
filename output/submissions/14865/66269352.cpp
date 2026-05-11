#include<stdio.h>
#include<algorithm>
#include<vector>
#include<stack>

using namespace std;

struct da
{
	int x, y;
}arr[1000003];

stack<int> ab;
vector<pair<int, int> > v;

bool cmd1(pair<int, int> a, pair<int, int> b)
{
	return a.first < b.first;
}

int n,s=-1,fro=0,ba=0;

int main()
{
	scanf("%d", &n);
	for (int i = 1; i <= n; i ++ )
	{
		scanf("%d %d", &arr[i].x, &arr[i].y);
	}
	arr[n + 1].x = arr[1].x;
	arr[n + 1].y = arr[1].y;
	for (int i = 2; i <= n+1; i++)
	{
		if (s == -1)
		{
			if (arr[i].y > 0 && arr[i - 1].y < 0) s = 0;
			else if (arr[i].y < 0 && arr[i - 1].y > 0) s = 1;
		}

		if (arr[i].y > 0 && arr[i - 1].y < 0&&s==0)
		{
			v.push_back(make_pair(arr[i].x,0));
		}
		else if (arr[i].y < 0 && arr[i - 1].y > 0&&s==0)
		{
			int ko;
			if (v[v.size()-1].first > arr[i].x)
			{
				ko = v[v.size()-1].first;
				v[v.size()-1].first= arr[i].x;
				v[v.size()-1].second = ko;
			}
			else
			{
				v[v.size()-1].second = arr[i].x;
			}
		}
		else if (arr[i].y < 0 && arr[i - 1].y > 0 && s == 1)
		{
			v.push_back(make_pair(arr[i].x, 0));
		}
		else if (arr[i].y > 0 && arr[i - 1].y < 0 && s == 1)
		{
			int ko;
			if (v[v.size() - 1].first > arr[i].x)
			{
				ko = v[v.size() - 1].first;
				v[v.size() - 1].first = arr[i].x;
				v[v.size() - 1].second = ko;
			}
			else
			{
				v[v.size() - 1].second = arr[i].x;
			}
		}
	}



	sort(v.begin(), v.end(), cmd1);
	ab.push(v[0].second);
	fro++;
	for (int i = 1; i < v.size(); i++)
	{
		if (ab.top() < v[i].first) ba++;
		while (ab.top() < v[i].first)
		{
			ab.pop();
			if (ab.empty()) break;
		}
		if (ab.empty())
		{
			fro++;
		}
		ab.push(v[i].second);
	}
	ba++;
	printf("%d %d", fro, ba);


	return 0;
}