#include<iostream>

using namespace std;

int n, t, m;
int arr[10003][5], brr[10003][5];

int main()
{
	cin >> t;
	for (int o = 1; o <= t; o++)
	{
		cin >> n >> m;
		for (int i = 1; i <= n; i++)
		{
			cin >> arr[i][1];
		}
		for (int i = 1; i <= n; i++)
		{
			cin >> arr[i][2];
		}
		if (arr[1][1] + arr[n][1] > m && arr[1][1] + arr[2][1] > m && arr[1][1] + arr[1][2] > m) brr[1][1] = -1;
		if (arr[1][2] + arr[n][2] > m && arr[1][2] + arr[2][2] > m && arr[1][2] + arr[1][1] > m) brr[1][2] = -1;
		for (int i = 2; i < n; i++)
		{
			if (arr[i][1] + arr[i + 1][1] > m && arr[i][1] + arr[i - 1][1] > m && arr[i][1] + arr[i][2] > m) brr[i][1] = -1;
			if (arr[i][2] + arr[i + 1][2] > m && arr[i][2] + arr[i - 1][2] > m && arr[i][2] + arr[i][1] > m) brr[i][2] = -1;
		}
		if (arr[1][1] + arr[n][1] > m && arr[n][1] + arr[n-1][1] > m && arr[n][1] + arr[n][2] > m) brr[n][1] = -1;
		if (arr[1][2] + arr[n][2] > m && arr[n][2] + arr[n-1][2] > m && arr[n][2] + arr[n][1] > m) brr[n][2] = -1;

		for (int i = 1; i <= n; i++)
		{
			cout << brr[i][1] << " ";
		}
		cout << "\n";
		for (int i = 1; i <= n; i++)
		{
			cout << brr[i][2] << " ";
		}
	}
	


	return 0;
}