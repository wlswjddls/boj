#include<stdio.h>
#include<algorithm>
#include<queue>

using namespace std;

long long n, s, e, sa = 1, su = 0, c, m;

struct da
{
	long long x, y;
}a[1000003], arr[4000003], b[1000003];


struct en
{
	long long val, size, length, p,iter;
}brr[1000003];

bool cmd1(da a, da b)
{
	return a.x < b.x || (a.x == b.x && a.y > b.y);
}

bool cmd2(da a, da b)
{
	return a.y > b.y;
}

bool cmd3(en a, en b)
{
	return a.val < b.val || (a.val == b.val && (a.length < b.length || (a.length == b.length && a.p > b.p)));
}

void abc(int sx, int ex, int p)
{
	if (sx > ex) return;
	if (e<sx || s>ex) return;
	if (s <= sx && ex <= e)
	{
		if (su < arr[p].x)
		{
			su = arr[p].x;
			c = arr[p].y;
			if (c > 2000000000000000000) c = -1;
		}
		else if (su == arr[p].x && su > 0)
		{
			if (c >= 0) c += arr[p].y;
			if (c > 2000000000000000000) c = -1;
		}
		return;
	}

	abc(sx, (sx + ex) / 2, p * 2);
	abc((sx + ex) / 2 + 1, ex, p * 2 + 1);
}

int main()
{
	//freopen("input.txt", "r", stdin);
	//freopen("output.txt", "w", stdout);

	scanf("%lld %lld", &n, &m);
	for (int i = 1; i <= n; i++)
	{
		scanf("%lld", &a[i].x);
		a[i].y = i;
		b[i].x = a[i].x;
		b[i].y = i;
	}
	sort(a + 1, a + n + 1, cmd1);

	for (int i = 1; i <= n; i++)
		a[i].x = i;

	sort(b + 1, b + 1 + n, cmd2);
	sort(a + 1, a + n + 1, cmd2);


	while (n > sa) sa *= 2;
	for (int i = 1; i <= n; i++)
	{
		su = 0;
		s = a[i].x;
		e = n;
		c = 0;
		abc(1, sa, 1);

		for (int j = sa + a[i].x - 1; j > 0; j /= 2)
		{
			if (arr[j].x < su + 1)
			{
				arr[j].x = su + 1;
				if (su == 0)
				{
					arr[j].y = 1;
				}
				else
				{
					arr[j].y = c;
					if (arr[j].y > 2000000000000000000) arr[j].y = -1;
				}
			}
			else if (arr[j].x == su + 1)
			{
				if (arr[j].y == -1) break;
				if (su == 0) arr[j].y++;
				else if (c > 0) arr[j].y += c;
				else if (c == -1) arr[j].y = -1;

				if (arr[j].y > 2000000000000000000) arr[j].y = -1;
			}
		}
	}

	if (m > arr[1].y && arr[1].y != -1) printf("-1");
	else
	{
		for (int i = 1; i <= n; i++)
		{
			brr[a[i].x].val = a[i].x;
			brr[a[i].x].size = arr[a[i].x + sa - 1].y;
			brr[a[i].x].length = arr[a[i].x + sa - 1].x;
			brr[a[i].x].p = b[i].y;
			brr[a[i].x].iter = b[i].x;
		}
		sort(brr + 1, brr + n + 1, cmd3);

		int see = 1, sign = 1, af = 0, bf = 0, len = arr[1].x, op = 0;
		long long pp = 0, total = 0, ye = 0;


		while (len > 0)
		{
			ye = total;
			pp = op = 0;
			for (int i = see; i <= n; i++)
			{
				if (brr[i].length == len)
				{
					if (sign == 1)
					{
						if (brr[i].size == -1)
						{
							af = brr[i].p;
							see = i + 1;
							op = 2;
							break;
						}
						total += brr[i].size;
						af = brr[i].p;
						op = 1;
					}
					else if (sign == 2)
					{

						if (af < brr[i].p)
						{
							if (brr[i].size == -1)
							{
								bf = brr[i].p;
								see = i + 1;
								op = 2;
								break;
							}

							total = total + brr[i].size;
							bf = brr[i].p;
							op = 1;
						}
					}
					if (op == 1 || op == 2)
					{
						see = i + 1;
						break;
					}
				}
			}
			if (total >= m || op == 2)
			{
				printf("%d ", brr[see - 1].iter);
				len--;
				total = ye;
				if (sign == 2)
				{
					af = bf;
				}
				sign = 2;
			}
		}
	}
	return 0;
}