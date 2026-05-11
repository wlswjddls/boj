#include<iostream>
#include<algorithm>

using namespace std;

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);

	long long n,m;
	cin >> n;
	cin>> m;
	
	cout << n + m <<"\n";
	cout << n - m << "\n";
	cout << n * m;

	return 0;
}