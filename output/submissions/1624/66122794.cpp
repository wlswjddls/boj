#include <stdio.h>
#include <algorithm>
#include <vector>

using namespace std;

vector<pair<int, int>> arr;

bool cmd1(pair<int, int> a, pair<int, int> b)
{
	return a.first < b.first || (a.first == b.first && a.second < b.second);
}

bool cmd2(pair<int, int> a, pair<int, int> b)
{
	return a.second < b.second;
}

int n,a,o,p,k=0,l=1;
int v[2005],vi[2005];


int main()
{
	scanf("%d", &n);
	for (int i = 1; i<=n; i++)
	{
		scanf("%d", &a);
		arr.push_back(make_pair(a+1001,i));
	}
	sort(arr.begin(), arr.end(), cmd1);
	for (int i = 0; i < arr.size()-1; i++)
	{
		a = l;
		if (arr[i + 1].first != arr[i].first)
		{
			l++;
		}
		arr[i].first = a;
	}
	arr[arr.size() - 1].first = l;
	

	for (int i = 0; i < arr.size(); i++)
	{
		v[arr[i].first]++;
	}

	sort(arr.begin(), arr.end(), cmd2);

	for (int i = 0; i < n; i++)
	{
		vi[i] = 1;
		if (v[arr[i].first] == 0) continue;
		o = arr[i].first;
		p = arr[i].first;
		v[arr[i].first]--;
		if (v[arr[i].first] == 0)
		{
			o--;
			p++;
		}
		k++;
		for (int j = i + 1; j < n; j++)
		{
			if (vi[j] == 1) continue;
			if (v[p] == 0) p++;
			if (v[o] == 0) o--;
			if (arr[j].first == o)
			{
				vi[j] = 1;
				v[arr[j].first]--;
			}
			else if (arr[j].first == p)
			{
				vi[j] = 1;
				v[arr[j].first]--;
			}
		}
	}
	printf("%d", k);

	return 0;
}