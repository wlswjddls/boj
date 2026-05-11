#include<iostream>

using namespace std;

long long n;

int main()
{
	cin >> n;
	long long a=0, b=1;
	for (int i = 2; i <= n; i++)
	{
		long long c = b;
		b = a + b;
		a = c;

	}
    if(n==0) cout << a;
	else cout << b;


	return 0;
}