#include<stdio.h>
#include<algorithm>
#include<queue>

using namespace std;

long long n, s, e, sa = 1, su = 0, c, m;

struct da
{
	long long x, y;
}a[100003], arr[400003],b[100003];


struct en
{
	long long val, size, length, p;
}brr[100003];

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
	return a.val < b.val || (a.val == b.val && a.p < b.p);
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
		else if (su == arr[p].x && su > 0)
		{
			c += arr[p].y;
		}
		return;
	}

	abc(sx, (sx + ex) / 2, p * 2);
	abc((sx + ex) / 2 + 1, ex, p * 2 + 1);
}

int main()
{

	scanf("%d %lld", &n,&m);
	for (int i = 1; i <= n; i++)
	{
		scanf("%d", &a[i].x);
		a[i].y = i;
		b[i].x = a[i].x;
		b[i].y = i;
	}
	sort(a + 1, a + n + 1, cmd1);
	
	for (int i = 1; i <= n; i++) a[i].x = i;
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
				}
			}
			else if (arr[j].x == su + 1)
			{
				if (su == 0) arr[j].y++;
				else arr[j].y += c;
			}
		}
	}
	if (m > arr[1].y) printf("-1");
	else
	{
		for (int i = 1; i <= n; i++)
		{
			brr[a[i].x].val = b[i].x;
			brr[a[i].x].size = arr[a[i].x + sa - 1].y;
			brr[a[i].x].length = arr[a[i].x + sa - 1].x;
			brr[a[i].x].p = b[i].y;
		}
		sort(brr + 1, brr + n + 1, cmd3);
		
		int see=1,sign=1;
		long long pp = 0, total = 0,ye=0;
		int len = arr[1].x;
		vector<pair<int, long long> > first, second;








		while (len > 0)
		{
			ye = total;
			for (int i = see; i <= n; i++)
			{
				if (brr[i].length == len && (pp == 0 || pp == brr[i].val))
				{
					if (sign == 1)
					{
						total += brr[i].size;
						pp = brr[i].val;
						first.push_back(make_pair(brr[i].p,brr[i].size));
					}
					else if(sign==2)
					{
						int ooo = 0;
						for (int j = 0; j < first.size(); j++)
						{
							if (first[j].first < brr[i].p)
							{
								ooo++;
							}
							else break;
						}
						if (ooo >= 1)
						{
							total = total + (brr[i].size * ooo);
							pp = brr[i].val;
							second.push_back(make_pair(brr[i].p, brr[i].size*ooo));
						}
					}
				}
				else if (pp > 0 && i > 1 && brr[i].val != brr[i - 1].val)
				{
					see = i;
					break;
				}
			}
			if (total >= m)	
			{
				printf("%d ", pp);
				len--;
				total = ye;
				if (sign == 1)sign = 2;
				else
				{
					while (first.size())
					{
						first.pop_back();
					}
					for (int j = 0; j < second.size(); j++)
					{
						first.push_back(make_pair(second[j].first, second[j].second));
					}
                    while (second.size())
				    {
				    	second.pop_back();
				    }
				}
			}
			else
			{
				if (sign == 1)
				{
					while (first.size())
					{
						first.pop_back();
					}
				}
				while (second.size())
				{
					second.pop_back();
				}
			}
			pp = 0;
		}

		
	}
	return 0;
}