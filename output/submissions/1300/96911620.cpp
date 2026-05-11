#include<iostream>
#include<algorithm>

using namespace std;

int n, m;

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);

	cin >> n;
	cin >> m;

	int start = 1, end = m;
	int mid, ans;

	while (start <= end)
	{
		mid = (start + end) / 2;
		int count = 0;

		for (int i = 1; i <= n; i++) count += (min(mid/i,n));


		if (count < m) start = mid + 1;
		else end = mid - 1, ans = mid;
	}
	cout << ans;


	return 0;
}