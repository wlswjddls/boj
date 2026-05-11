#include<iostream>

using namespace std;

long long a, n, e = 0;
long long arr[100], ans[13];

int main()
{
	cin >> a;
	n = a;
	while (a)
	{
		e++;
		arr[e] = a % 10;
		a /= 10;
	}

	for (int i = 1; i <= e; i++)
	{
		long long ex = 0;
		long long under_ex = 0;
		long long over_ex = 0;

		for (int j = e; j >= 1; j--)
		{
			if (j == i)
			{
				over_ex += 1;
				continue;
			}
			ex *= 10;
			under_ex *= 10;
			over_ex *= 10;
			ex += arr[j];


			if (j > i) under_ex += arr[j], over_ex+=arr[j];

		}
		ex++;

		for (int j = 0; j <= 9; j++)
		{
			if (j == 0 && i == e) continue;
			

			if (arr[i] > j) ans[j] += over_ex;
			else if (arr[i] < j) ans[j] += under_ex;
			else ans[j] += ex;


		}
		/*
		cout << "\ne " << i << "\n";
		for (int i = 0; i <= 9; i++)
		{
			cout << ans[i] << " ";
		}
		cout << "\n";*/
	}
	//cout << "\n";

	long long t = 1;
	e--;
	while (e)
	{
		e--;
		ans[0] -= t;
		t *= 10;
	}

	for (int i = 0; i <= 9; i++)
	{
		cout << ans[i] << " ";
	}


	return 0;
}