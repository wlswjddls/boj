#include<iostream>
#include<queue>

using namespace std;

priority_queue<pair<int,int>, vector<pair<int, int> >, greater<pair<int,int> > > arr;

int n, m, a;

int main()
{
	cin >> n >> m;
	for (int i = 1; i <= n; i++)
	{
		cin >> a;
		arr.push({ a, -i });
		while (-arr.top().second <= i - m)
		{
			arr.pop();
		}
		printf("%d ", arr.top().first);

	}

	return 0;
}