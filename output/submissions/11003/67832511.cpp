#include<stdio.h>
#include<queue>

using namespace std;

priority_queue<pair<int,int>, vector<pair<int, int> >, greater<pair<int,int> > > arr;

int n, m;
int a;

int main()
{
	scanf("%d %d", &n, &m);
	for (int i = 1; i <= n; i++)
	{
		scanf("%d", &a);
		arr.push(make_pair(a, i));
		while (arr.top().second <= i - m)
		{	
			arr.pop();
		}
		printf("%d ", arr.top().first);
	}


	return 0;
}