#include<stdio.h>
#include<algorithm>
#include<vector>
#include<math.h>
#include <climits>
using namespace std;

struct da
{
	int x, y, p;
}a[3003];

struct bt
{
	long long int sum, lmax, rmax, tmax;
}arr[12123];


vector<pair<int, int> > yy[3003];

bool cmd1(da a, da b)
{
	return a.x < b.x || (a.x == b.x && a.y < b.y);
}
bool cmd2(da a, da b)
{
	return a.y < b.y || (a.y == b.y && a.x < b.x);
}

int n, k, se=1;
int x,val=0;

void update(int s, int e, int p)
{
	if (x<s || x>e) return;
	if (s == e && s == x)
	{
		//printf("%d ", arr[p].sum);
		arr[p].sum += val;
		//printf("%d ", arr[p].sum);
		arr[p].rmax += val;
		arr[p].lmax += val;
		arr[p].tmax += val;
		return;
	}
	bt left, right;
	update(s, (s + e) / 2, p * 2);

	left.sum = arr[p * 2].sum;
	left.lmax = arr[p * 2].lmax;
	left.rmax = arr[p * 2].rmax;
	left.tmax = arr[p * 2].tmax;

	update((s + e) / 2 + 1, e, p * 2 + 1);

	right.sum = arr[p * 2 + 1].sum;
	right.lmax = arr[p * 2 + 1].lmax;
	right.rmax = arr[p * 2 + 1].rmax;
	right.tmax = arr[p * 2 + 1].tmax;
	arr[p].sum = left.sum + right.sum;
	arr[p].lmax = max(left.lmax, left.sum + right.lmax);
	arr[p].rmax = max(right.rmax, right.sum + left.rmax);
	arr[p].tmax = max({left.tmax, right.tmax, left.rmax + right.lmax});
	return;
}


int main()
{
	scanf("%d", &n);
	while (se < 3000) se *= 2;
	for (int i = 1; i <= n; i++)
	{
		scanf("%d %d %d",&a[i].x, &a[i].y, &a[i].p);
	}
	sort(a + 1, a + n + 1, cmd1);
	k = 1;
	a[0].x = INT_MIN;
	a[n + 1].x = INT_MIN;
	for (int i = 1; i <= n; i++)
	{
		if (a[i].x == a[i + 1].x)
		{
			a[i].x = k;
		}
		else
		{
			a[i].x = k;
			k++;
		}
	}
	sort(a + 1, a + n + 1, cmd2);
	k = 0;
	a[0].y = INT_MIN;
	for (int i = 1; i <= n; i++)
	{
		if (a[i].y != a[i - 1].y) k++;
		yy[k].push_back(make_pair(a[i].x, a[i].p));
		//printf("%d ", a[i].p);
	}
	long long int t = 0;
	for (int sy = 1; sy <= n; sy++)
	{
		for (int j = 0; j <= 12122; j++)
		{
			arr[j].sum = 0;
			arr[j].lmax = 0;
			arr[j].rmax = 0;
			arr[j].tmax = 0;
		}
		for (int ey = sy; ey <= n; ey++)
		{
			for (int i = 0; i < yy[ey].size(); i++)
			{
				x = yy[ey][i].first;
				val = yy[ey][i].second;
				update(1, se, 1);
				//printf(" %d %d %d\n", arr[1].tmax,sy,ey);
			}
			if (t < arr[1].tmax) t = arr[1].tmax;
		}
	}
	printf("%lld", t);



	return 0;
}
