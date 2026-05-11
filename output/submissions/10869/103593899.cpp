#include<iostream>
#include<algorithm>

using namespace std;

long long n, m;
int ans = 0;

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);

	cin >> n >> m;
	cout << n + m << "\n";
	cout << n - m << "\n";
	cout << n * m << "\n";
	cout << n / m << "\n";
	cout << n % m;

	return 0;
}