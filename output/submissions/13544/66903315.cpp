#include<stdio.h>
#include<vector>
#include<algorithm>
#include <iostream>

using namespace std;

int left, right;
int n, m, s, e, k, sa = 1;
int a[100003];
vector<int> arr[400003];
vector<int> v;


void bt(int sx, int ex, int p)
{
	if (s > ex || e < sx) return;
	if (sx > ex) return;

	if (s <= sx && ex <= e)
	{
		v.push_back(p);
		return;
	}

	bt(sx, (sx + ex) / 2, p * 2);
	bt((sx + ex) / 2 + 1, ex, p * 2 + 1);
}


int main()
{
	scanf("%d", &n);
	while (n > sa) sa *= 2;
	for (int i = 1; i <= n; i++)
	{
		scanf("%d", &a[i]);
		arr[sa + i - 1].push_back(a[i]);
	}
	for (int i = sa - 1; i >= 1; i--)
	{
	


		arr[i].resize(arr[i * 2].size() + arr[i * 2 + 1].size());
		merge(arr[i * 2].begin(), arr[i * 2].end(), arr[i * 2 + 1].begin(), arr[i * 2 + 1].end(), arr[i].begin());


	}
	scanf("%d", &m);
	int ta = 0;
	for (int i = 1; i <= m; i++)
	{
		
		scanf("%d %d %d", &s, &e, &k);
		s = s xor ta;
		e = e xor ta;
		k = k xor ta;
		ta = 0;
		while (v.size()) v.pop_back();
		bt(1, sa, 1);


		for (int j = 0; j < v.size(); j++)
		{
			int t = arr[v[j]].size();

			if (arr[v[j]][arr[v[j]].size() - 1] <= k) t = 0;
			else
			{
				t -= upper_bound(arr[v[j]].begin(), arr[v[j]].end(), k)-arr[v[j]].begin();
			}
			ta += t;
		}
		printf("%d\n", ta);
	}

	return 0;
}