#include<stdio.h>
#include<algorithm>
#include<vector>

using namespace std;

int n,kk=0;
long long y,x = 0;

vector<pair<int,int> > a, b, c;

bool cmd1(pair<int, int> a, pair<int, int> b)
{
	return a.first < b.first;
}

bool cmd2(pair<int, int> a, pair<int, int> b)
{
	return a.first < b.first;
}

bool cmd3(pair<int, int> a, pair<int, int> b)
{
	return a.first < b.first || (a.first == b.first && a.second > b.second);
}


int main()
{
	scanf("%d", &n);

	for (int i = 1; i <= n; i++)
	{
		scanf("%d %d", &x, &y);
		if (x < y) a.push_back(make_pair(x, y));
		else if (x == y) b.push_back(make_pair(x, y));
		else c.push_back(make_pair(x, y));
	}
	sort(a.begin(), a.end(), cmd1);
	sort(b.begin(), b.end(), cmd2);
	sort(c.begin(), c.end(), cmd3);
	for (int i = 0; i < a.size(); i++)
	{
		printf("%d %d\n", a[i].first, a[i].second);
	}
	printf("\n");
	for (int i = 0; i < b.size(); i++)
	{
		printf("%d %d\n", b[i].first, b[i].second);
	}
	printf("\n");
	for (int i = 0; i < c.size(); i++)
	{
		printf("%d %d\n", c[i].first, c[i].second);
	}

	x = 0;
	for (int i = 0; i < a.size(); i++)
	{
		x -= a[i].first;
		if (x < 0)
		{

			kk = 1;
			break;
		}
		x += a[i].second;
	}
	if (!b.empty() && x < b[b.size() - 1].first) kk = 1;
	for (int i = 0; i < c.size(); i++)
	{
		if (kk == 1) break;
		x -= c[i].first;
		if (x < 0)
		{
			kk = 1;
			break;
		}
		x += c[i].second;
	}
	if (kk == 1) printf("0");
	else printf("1");


	return 0;
}