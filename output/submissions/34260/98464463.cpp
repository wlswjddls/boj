#include<iostream>
#include<vector>

using namespace std;

long long ans = 0;
long long t, n, m;
long long arr[33][13], v[13];
long long arr_total[33][103];
long long total[3003];
vector<long long > a[13];

void dp(long long p, long long s, long long t)
{
	if (t != 0)
	{
		arr_total[p][t]++;
	}
	
	for (long long i = s + 1; i <= n; i++)
	{
		long long aa = 0;
		for (long long j = 0; j < a[i].size(); j++)
		{
			if (v[a[i][j]] == 1)
			{
				aa++;
			}
		}
		if (a[i].size() > aa) continue;
		if (v[i]!=0)
		{
			continue;
		}
		v[i] = 1;
		dp(p, i, t + arr[p][i]);
		v[i] = 0;
	}
}

int main()
{
	cin >> t;
	for (long long i = 1; i <= t; i++)
	{
		cin >> n >> m;
		for (long long j = 1; j <= n; j++)
		{
			cin >> arr[i][j];
		}
		for (long long j = 1; j <= 10; j++)
		{
			a[j].clear();
		}
		for (long long j = 1; j <= m; j++)
		{
			long long x, y;
			cin >> x >> y;
			a[y].push_back(x);

		}

		dp(i,0,0);
		
	}
	total[0] = 1;
	for (long long i = 1; i <= t; i++)
	{
		for (long long j = (t - 1) * 100; j >= 0; j--)
		{
			for (long long k = 1; k <= 100; k++)
			{
				total[k + j] += total[j] * arr_total[i][k];
				total[k + j] %= 998244353;
			}
		}
		
	}
	
	for (long long i = 1; i <= t * 100; i++)
	{
		ans = ans + (total[i]*i)%998244353;
		ans %= 998244353;
	}
	cout << ans;



	return 0;
}