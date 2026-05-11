#include<stdio.h>
#include<algorithm>
#include<vector>

using namespace std;


vector<long long > water;

int n, a,ans=0;

int main()
{
	scanf("%d", &n);
	water.push_back(-3000000000);
	for (int i = 1; i <= n; i++)
	{
		scanf("%d", &a);

		if(water[water.size() - 1] * -1 < a)
		{
			while (water[water.size() - 1] * -1 < a)
			{
				water.pop_back();
				ans++;
			}
		}

		if (water[water.size()-1] * -1 > a)
		{
			ans++;
			if (water.size() == 1) ans--;
			water.push_back(-a);
		}
		else if (water[water.size() - 1] * -1 == a)
		{
			int p;
			p=(int)(lower_bound(water.begin(), water.end(), -a)-water.begin());

			ans += (water.size() - p + 1);
			water.push_back(-a);
		}
		
	}
	printf("%d", ans);


	return 0;
}