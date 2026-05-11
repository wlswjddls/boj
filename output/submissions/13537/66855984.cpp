#include<stdio.h>
#include<vector>
#include<algorithm>

using namespace std;

int left, right;
int n, m, s, e, k, sa = 1;
int a[100003];
vector<int> arr[400003];
vector<int> v;
vector<int> b, ba;

void merge(int p)
{

	if (p == 0) return;

	left = arr[p * 2].size();
	right = arr[p * 2 + 1].size();
	while (left && right)
	{
		if (arr[p * 2][arr[p * 2].size() - left] > arr[p * 2 + 1][arr[p * 2 + 1].size() - right])
		{
			arr[p].push_back(arr[p * 2 + 1][arr[p * 2 + 1].size() - right]);
			right--;
		}
		else
		{
			arr[p].push_back(arr[p * 2][arr[p * 2].size() - left]);
			left--;
		}
	}
	while (left > 0)
	{
		arr[p].push_back(arr[p * 2][arr[p * 2].size() - left]);
		left--;
	}
	while (right > 0)
	{
		arr[p].push_back(arr[p * 2 + 1][arr[p * 2 + 1].size() - right]);
		right--;
	}

	merge(p -= 1);
}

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
	merge(sa - 1);
	scanf("%d", &m);
	for (int i = 1; i <= m; i++)
	{
		
		while (v.size())
		{
			v.pop_back();
		}
		while (b.size())
		{
			b.pop_back();
		}
		while (ba.size())
		{
			ba.pop_back();
		}
		scanf("%d %d %d", &s, &e, &k);
		bt(1, sa, 1);
		if (v.size() == 1)
		{
			for (int j = 0; j < arr[v[0]].size(); j++)
			{
				b.push_back(arr[v[0]][j]);
			}
		}
		else if(v.size()==2)
		{
			left = arr[v[0]].size();
			right = arr[v[1]].size();
			while (left && right)
			{
				if (arr[v[0]][arr[v[0]].size() - left] > arr[v[1]][arr[v[1]].size() - right])
				{
					b.push_back(arr[v[1]][arr[v[1]].size() - right]);
					right--;
				}
				else
				{
					b.push_back(arr[v[0]][arr[v[0]].size() - left]);
					left--;
				}
			}
			while (left > 0)
			{
				b.push_back(arr[v[0]][arr[v[0]].size() - left]);
				left--;
			}
			while (right > 0)
			{
				b.push_back(arr[v[1]][arr[v[1]].size() - right]);
				right--;
			}
		}
		else if (v.size() == 3)
		{
			left = arr[v[0]].size();
			right = arr[v[1]].size();
			while (left && right)
			{
				if (arr[v[0]][arr[v[0]].size() - left] > arr[v[1]][arr[v[1]].size() - right])
				{
					ba.push_back(arr[v[1]][arr[v[1]].size() - right]);
					right--;
				}
				else
				{
					ba.push_back(arr[v[0]][arr[v[0]].size() - left]);
					left--;
				}
			}
			while (left > 0)
			{
				ba.push_back(arr[v[0]][arr[v[0]].size() - left]);
				left--;
			}
			while (right > 0)
			{
				ba.push_back(arr[v[1]][arr[v[1]].size() - right]);
				right--;
			}


			left = ba.size();
			right = arr[v[2]].size();
			while (left && right)
			{
				if (ba[ba.size() - left] > arr[v[2]][arr[v[2]].size() - right])
				{
					b.push_back(arr[v[2]][arr[v[2]].size() - right]);
					right--;
				}
				else
				{
					b.push_back(ba[ba.size() - left]);
					left--;
				}
			}
			while (left > 0)
			{
				b.push_back(ba[ba.size() - left]);
				left--;
			}
			while (right > 0)
			{
				b.push_back(arr[v[2]][arr[v[2]].size() - right]);
				right--;
			}
		}

		if (b[b.size() - 1] < k) printf("0\n");
		else
		{
			vector<int >::iterator t;
			t = upper_bound(b.begin(), b.end(), k);
			int ta = b.size();
			ta = ta - *t;
			printf("%d\n", ta + 1);
		}

	}



	return 0;
}