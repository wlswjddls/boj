#include<iostream>
#include <climits>
using namespace std;

int n, m;
int mi=INT_MAX, ma=INT_MIN;

int main()
{
	cin >> n;
	for (int i = 1; i <= n; i++)
	{
		cin >> m;
		if (m < mi) mi = m;
		if (m > ma) ma = m;

	}
	cout << mi << " " << ma;


	return 0;
}