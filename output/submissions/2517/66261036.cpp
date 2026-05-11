#include<stdio.h>
#include<algorithm>

using namespace std;

struct da
{
	int x, y;
}a[500003];

bool cmd1(da a, da b)
{
	return a.x < b.x;
}

bool cmd2(da a, da b)
{
	return a.y < b.y;
}

int arr[2000003];
int n,sex=1,s,e,k,t=0;

void tree(int se, int ed, int p)
{
	if (s > ed || e < se) return;
	if (s <= se && ed <= e)
	{
		t += arr[p];
		return;
	}


	tree(se,(se + ed) / 2, p * 2);
	tree((se + ed) / 2 + 1, ed, p * 2 + 1);
}

int main()
{
	scanf("%d", &n);
	while (sex < n)
	{
		sex *= 2;
	}
	for (int i = 1; i <= n; i++)
	{
		scanf("%d", &a[i].x);
		a[i].y = i;
	}
	sort(a + 1, a + n + 1, cmd1);
	for (int i = 1; i <= n; i++)
	{
		a[i].x = i;
	}
	sort(a + 1, a + n + 1, cmd2);

	for (int i = 1; i <= n; i++)
	{
		t = 0;
		s = a[i].x+1, e = n;
		tree(1, sex, 1);
		printf("%d\n", t+1);
		k = a[i].x - 1 + sex;
		while (k)
		{
			arr[k]++;
			k /= 2;
		}

	}


	return 0;
}