#include<stdio.h>
#include<algorithm>
#include<stack>

using namespace std;

stack<int > water;

int n, a,ans=0;

int main()
{
	scanf("%d", &n);
	water.push(INT_MAX);
	for (int i = 1; i <= n; i++)
	{
		scanf("%d", &a);
		if (water.top() >= a)
		{
			ans++;
			
			water.push(a);
		}
		else
		{
			while (water.top() < a)
			{
				water.pop();
				ans++;
			}
			ans += water.size();
			ans--;
			water.push(a);
		}
	}
	printf("%d", ans);


	return 0;
}