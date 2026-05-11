#include<stdio.h>
#include<algorithm>
#include<stack>

using namespace std;

stack<long long > water;

long long n, a,ans=0;

int main()
{
	scanf("%lld", &n);
	water.push(3000000000);
	for (int i = 1; i <= n; i++)
	{
		scanf("%lld", &a);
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
	printf("%lld", ans);


	return 0;
}