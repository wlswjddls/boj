#include<stdio.h>

int n, m, sex = 1, a, x, y;
long long arr[400003];

void tree_make(int s, int e, int p,int sx,int ex)
{
	if (s > e) return;
	if (sx > e || ex < s) return;

	if (sx <= s && e <= ex)
	{
		if (arr[p] == 0)
		{
			arr[p] = (e - sx + 1 + s - sx + 1) * (e - s + 1);
			arr[p] /= 2;
		}
		else
		{
			int va = arr[p];
			va = ((e - s + 1) / 2) * ((e - s + 1) / 2);
			va
			tree_make(s, (s + e) / 2, p * 2, va, va + (e - s + 1) / 2);
			tree_make((s + e) / 2 + 1, e, p * 2 + 1, va + (e - s + 1) / 2 + 1, va + (e - s + 1));
		}		
	}

	tree_make(s, (s + e) / 2, p * 2, sx, ex);
	tree_make((s + e) / 2 + 1, e, p * 2 + 1, sx, ex);
}
void tree_slow(int p, int val)
{

}

int main()
{
	scanf("%d", &n);
	while (n > sex) sex *= 2;

	for (int i = 1; i <= n; i++)
	{
		scanf("%d", &arr[sex + i - 1]);
	}
	scanf("%d", &m);
	for (int i = 1; i <= m; i++)
	{
		scanf("%d", &a);
		if (a == 1)
		{
			scanf("%d %d", &x, &y);
			tree_make(1, sex, 1, x, y);
		}
		else
		{
			scanf("%d", &x);
		}
	}

	return 0;
}