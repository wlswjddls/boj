#include<iostream>

using namespace std;

int n, m;

int main()
{
	cin >> n;
	if (n == 1 || n == 2 || n == 4 || n == 7)
	{
		cout << "-1";
	}
	int a = 0, ans = 0;
	
	while (n >= 0)
	{
		if (n % 3 == 0)
		{
			ans = n / 3 + a;
		}
		n -= 5;
		a++;
	}
	cout << ans;

	return 0;
}