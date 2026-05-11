#include<iostream>

using namespace std;

long long n,ans=0,t=1;
long long arr[55];

int main()
{
	cin >> n;
	for (int i = 1; i <= n; i++)
	{
		cin >> arr[i];
	}
	while (t)
	{
		t = 0;
		for (int i = 2; i < n; i++)
		{
			while (arr[i] * 2 > arr[i - 1] + arr[i + 1])
			{
				t = 1;
				int k=(arr[i] * 2) - (arr[i - 1] + arr[i + 1]);
				if (k % 2 == 0) k /= 2;
				else k = k / 2 + 1;
				ans+=k;
				arr[i]-=k;
			}
		}
	}
	cout << ans;

	return 0;
}