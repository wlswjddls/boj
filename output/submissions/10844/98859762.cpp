#include<iostream>

using namespace std;

long long n,ans=0;
long long arr[103][13];

int main()
{
	cin >> n;
	
	for (int i = 1; i <= 9; i++)
	{
		arr[1][i] = 1;
	}
	for (int i = 2; i <= n; i++)
	{
		for (int j = 0; j <= 9; j++)
		{
			if (j != 9)
			{
				arr[i][j] += arr[i - 1][j + 1];
			}
			if (j != 0)
			{
				arr[i][j] += arr[i - 1][j - 1];
			}
			arr[i][j] %= 1000000000;

			if (i == n)
			{
				ans += arr[i][j];
				ans %= 1000000000;
			}
		}
	}
	if (n == 1)
	{
		ans = 9;
	}


	cout << ans;


	return 0;
}