#include<stdio.h>
#include<algorithm>
using namespace std;

int n, s, e, sa = 1, su = 0, c;
long long pr[1000003], brr[4000003], b[1000003], ja[1000003];
int v[1000003],ll=0;
struct da
{
	int x, y;
}a[1000003],arr[4000003];

bool cmd1(da a, da b)
{
	return a.x < b.x || (a.x == b.x && a.y > b.y);
}

bool cmd2(da a, da b)
{
	return a.y < b.y;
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
		}
		else if (su == arr[p].x&&su>0)
		{
			c += arr[p].y;
            c=c%1000000007;
		}
		return;
	}

	abc(sx, (sx + ex) / 2, p * 2);
	abc((sx + ex) / 2 + 1, ex, p * 2 + 1);
}

int main()
{

	scanf("%lld", &n);
	for (int i = 1; i <= n; i++)
	{
		scanf("%d", &a[i].x);
		a[i].y = i;
	}
	sort(a + 1, a + n + 1, cmd1);
	for (int i = 1; i <= n; i++) a[i].x = i;

	sort(a + 1, a + n + 1, cmd2);

	while (n > sa) sa *= 2;
	for (int i = 1; i <= n; i++)
	{
		su = 0, s = 1, e = a[i].x - 1, c = 0;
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
				}
			}
			else if (arr[j].x == su + 1)
			{
				if (su == 0) arr[j].y++;
				else arr[j].y += c;
                arr[j].y=arr[j].y%1000000007;
			}
		}
	}
	printf("%d ", arr[1].x);
	int popo = 0;
	printf("%d", arr[1].y%1000000007);

	return 0;
}