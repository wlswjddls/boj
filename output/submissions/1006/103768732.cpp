#include<iostream>

using namespace std;

int n, t, m, ans;
int arr[10003][5], brr[10003][5];
int a[10003], b[10003], c[10003];

void abc(int s)
{
	for (int i = s; i <= n; i++)
	{
		a[i + 1] = min(b[i] + 1, c[i] + 1);
		if (arr[i][1] + arr[i][2] <= m) a[i + 1] = min(a[i + 1], a[i] + 1);

		if (i > 0 && arr[i][1] + arr[i - 1][1] <= m && arr[i][2] + arr[i - 1][2] <= m)
		{
			a[i + 1] = min(a[i + 1], a[i - 1] + 2);
		}
		if (i <= n - 1)
		{
			b[i + 1] = a[i + 1] + 1;
			c[i + 1] = a[i + 1] + 1;
			if (arr[i][1] + arr[i + 1][1] <= m) b[i + 1] = min(b[i + 1], c[i] + 1);
			if (arr[i][2] + arr[i + 1][2] <= m) c[i + 1] = min(c[i + 1], b[i] + 1);
		}
	}
}

int main()
{
	cin >> t;
	for (int o = 1; o <= t; o++)
	{
		cin >> n >> m;



		for (int i = 1; i <= n; i++)
		{
			a[i] = b[i] = c[i] = 0;
			cin >> arr[i][1];
		}
		for (int i = 1; i <= n; i++)
		{
			cin >> arr[i][2];
		}
		a[1] = 0;
		b[1] = c[1] = 1;
		abc(1);
		ans = a[n+1];

		if (n > 1 && arr[1][1] + arr[n][1] <= m) {
			a[2] = 1;
			b[2] = 2;
			if (arr[1][1] + arr[2][1] <= m) c[2] = 1;
			else c[2] = 2;
			abc(2);
			ans = min(ans, c[n] + 1);
		}

		if (n > 1 && arr[1][2] + arr[n][2] <= m) {
			a[2] = 1;
			if (arr[1][1] + arr[2][1] <= m) b[2] = 1;
			else b[2] = 2;
			c[2] = 2;
			abc(2);
			ans = min(ans, b[n] + 1);
		}

		if (n > 1 && arr[1][1] + arr[n][1] <= m && arr[1][2] + arr[n][2] <= m) {
			a[2] = 0;
			b[2] = c[2] = 1;
			abc(2);
			ans = min(ans, a[n] + 2);
		}
		cout << ans << "\n";
	}



	return 0;
}