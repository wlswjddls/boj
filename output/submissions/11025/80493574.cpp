#include<iostream>

using namespace std;

int n,k,s=0;

int main()
{
	cin >> n >> k ;
	for (int i = 2; i <= n; i++)
	{
		s = (s + k) % i;
	}
	cout << s+1;

	return 0;
}