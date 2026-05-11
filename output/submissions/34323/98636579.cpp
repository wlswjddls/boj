#include<iostream>

using namespace std;

long long n, m, k;
long long a, b, c;

int main()
{
	cin >> n >> m >> k;
	a = k;
	b = ((m + 1) * k) * n / 100;
	if (b > a) cout << ((m + 1) * k) * (100-n) / 100;
	else cout << m * k;


	return 0;
}
