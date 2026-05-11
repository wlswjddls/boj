#include<iostream>
#include<algorithm>

using namespace std;

long long n;
long long arr[70], v[70];
long long a[4][4] = { { 1,1 },{ 1,0 } }, b[4][4] = { { 1,1 },{ 1,0 } }, c[4][4];
long long va[70][4][4];

int main()
{
	cin >> n;
	arr[0] = 1;
	for (int i = 1; i <= 60; i++)
	{
		arr[i] = arr[i - 1] * 2;
	}
	for (int i = 60; i >= 0; i--)
	{
		if (arr[i] <= n)
		{
			n -= arr[i];
			v[i] = 1;
		}
	}
	
	for (int t = 0; t < 60; t++)
	{
		for (int i = 0; i < 2; i++)
		{
			for (int j = 0; j < 2; j++)
			{
				for (int k = 0; k < 2; k++)
				{
					c[i][j] += (a[i][k] * b[k][j]);
				}
				cout << c[i][j] << " ";
			}
			cout << "\n";
		}
		cout << "\n";
		for (int i = 0; i < 2; i++)
		{
			a[i][0] = b[i][0] = c[i][0];
			a[i][1] = b[i][1] = c[i][1];

			c[i][0] = c[i][1] = 0;
		}
		for (int i = 0; i < 2; i++)
		{
			va[t][i][0] = a[i][0];
			va[t][i][1] = a[i][1];
		}

	}


	return 0;
}