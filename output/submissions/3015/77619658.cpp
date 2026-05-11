#include<stdio.h>
#include<algorithm>
#include<vector>

using namespace std;


vector<long long > water;

long long n, a,ans=0;

int main()
{
	scanf("%lld", &n);
	water.push_back(-3000000000);
	for (int i = 1; i <= n; i++)
	{
		scanf("%lld", &a);

		if(-water[water.size() - 1] < a)
		{
			while (-water[water.size() - 1] < a)
			{
				water.pop_back();
				ans++;
			}
		}

		if (-water[water.size()-1] > a)
		{
			ans++;
			if (water.size() == 1) ans--;
			water.push_back(-a);
		}
		else if (-water[water.size() - 1] == a)
		{
			int p;
			p=(int)(lower_bound(water.begin(), water.end(), -a)-water.begin());
			if (p == 1) ans += (water.size() - 1);
			else ans += (water.size()-p+1);
			water.push_back(-a);
		}
		
	}
	printf("%lld", ans);


	return 0;
}