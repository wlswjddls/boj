#include<iostream>

using namespace std;

int n, x, ans=0;
int arr[47];

int main()
{
	for(int i=1; i<=10; i++)
	{
		cin >> x;
		arr[x % 42] = 1;
	}
	for (int i = 0; i <= 41; i++)
	{
		if (arr[i] == 1) ans++;
	}
	cout << ans;


	return 0;
}