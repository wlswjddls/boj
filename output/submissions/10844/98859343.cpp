#include<iostream>

using namespace std;

int n;
long long arr[103];

int main()
{
	cin >> n;
	arr[1] = 9;
	arr[2] = 17;
	for (int i = 3; i <= n; i++)
	{
		arr[i] = arr[i - 1] * 2 - 2;
		arr[i] %= 1000000000;
	}
	cout << arr[n];


	return 0;
}