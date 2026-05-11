#include<iostream>
#include<vector>

using namespace std;

vector<long long> v;

long long arr[1000003];
long long n, m, a2[1000003];

int main()
{
	cin >> n >> m;
	
	for (long long i = 2; i <= 1000000; i++)
	{
		if (arr[i] == 1) continue;

		v.push_back(i*i);

		for (long long j = i; j <= 1000000; j+=i)
		{
			arr[j] = 1;
		}
	}
	long long ans = 0;
	long long p;

	for (long long i = 0; i < v.size(); i++)
	{
		if (m < v[i]) break;
		if (n % v[i] == 0) p = 1;
		else
		{
			p = v[i] - (n % v[i]) + 1;
		}
        if(p>1000000) continue;
		if (a2[p] == 1) continue;

		for (long long j = p; j <= m - n + 1; j += v[i])
		{
			a2[j] = 1;
		}
	}
	for (long long i = 1; i <= m - n + 1; i++)
	{
		if (a2[i] == 0) ans++;
	}

	cout << ans;

	return 0;
}