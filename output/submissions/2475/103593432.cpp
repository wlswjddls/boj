#include<iostream>
#include<algorithm>

using namespace std;

long long n[100];
int ans=0;

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);

	for (int i = 1; i <= 5; i++)
	{
		cin >> n[i];
		ans += n[i] * n[i];
	}
	ans %= 10;
	cout << ans;

	return 0;
}