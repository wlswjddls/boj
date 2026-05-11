#include<stdio.h>

#include<algorithm>

#include<queue>

#include<vector>

using namespace std;

long long n, s, e, sa = 1, su = 0, c, m;

struct da

{

	long long x, y;}a[4000003], arr[10000003], b[4000003];

struct en

{

	long long val, size, length, p;

}brr[4000003];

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

	return a.val < b.val || (a.val == b.val && (a.length < b.length || (a.length == b.length && a.p < b.p)));

}

void abc(long long sx, long long ex, long long p)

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

	for (long long i = 1; i <= n; i++)

	{

		scanf("%lld", &a[i].x);

		a[i].y = i;

		b[i].x = a[i].x;

		b[i].y = i;

	}

	sort(a + 1, a + n + 1, cmd1);

	for (long long i = 1; i <= n; i++)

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

		for (long long j = sa + a[i].x - 1; j > 0; j /= 2)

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

	else//dp//

	{

		for (long long i = 1; i <= n; i++)

		{

			brr[a[i].x].val = b[i].x;

			brr[a[i].x].size = arr[a[i].x + sa - 1].y;

			brr[a[i].x].length = arr[a[i].x + sa - 1].x;

			brr[a[i].x].p = b[i].y;

		}

		sort(brr + 1, brr + n + 1, cmd3);

		//for (long long i = 1; i <= n; i++)

		//{

			//printf("%lld %lld %lld %lld\n", brr[i].val, brr[i].size, brr[i].length, brr[i].p);

		//}

		long long see = 1, sign = 1, len = arr[1].x, op = 0;

		long long total = 0, ye = 0;

		long long exa = 0;

		vector<pair<long long, long long>> aaf, baf;

		while (len > 0)

		{

			ye = total;

			exa = 0;

			op = 1;

			//초회//

			if (sign == 1)

			{

				for (long long i = see; i <= n; i++)

				{

					if (exa != 0 && exa != brr[i].val)

					{

						see = i;

						break;

					}

					if (brr[i].length == len && (exa == 0 || exa == brr[i].val))

					{

						if (brr[i].size == -1 ||  brr[i].size >= m-total )

						{

							op = 2;

						}

						else

						{

							total += brr[i].size;

						}

						see = i + 1;

						exa = brr[i].val;

						aaf.push_back(make_pair(brr[i].p, 1));

					}

				}

			}

			//n번째//

			else if (sign == 2)

			{

				long long j = 0;

				long long aba = 0;

				for (long long i = see; i <= n; i++)

				{

					if (exa != 0 && exa != brr[i].val)

					{

						see = i;

						break;

					}

					if (brr[i].length == len && (exa == 0 || exa == brr[i].val))

					{

						if (aba != -1)

						{

                            if(aba!=0)

                            {

                                if(brr[i].size>=m/aba+1) op=2;

                                else if(brr[i].size*aba>=m-total) op=2;

							    else total = total + (brr[i].size * aba);

                            }

                            else if(brr[i].size*aba>=m-total) op=2;

							else total = total + (brr[i].size * aba);

						}

						else op = 2;

						for (j; j <= aaf.size() - 1; j++)

						{

							if (aaf[j].first < brr[i].p)

							{

								if ((aba >= m || aaf[j].second == -1) || (aaf[j].second + aba >= m || aba == -1))

								{

									aba = -1;

								}

								else

								{

									aba += aaf[j].second;

								}

								if (aaf[j].second == -1 || brr[i].size == -1  || total >= m || aaf[j].second >= m || brr[i].size >= m || brr[i].size >= (m-total)/aaf[j].second+1)

								{

									op = 2;

								}

								else

								{

									total = total + (brr[i].size * aaf[j].second);

								}

							}

							else

							{

								break;

							}

						}

						exa = brr[i].val;

						if (aba != 0)

						{

							baf.push_back(make_pair(brr[i].p, aba));

						}

						see = i + 1;

					}

				}

			}

			if (total >= m || op == 2)

			{

				printf("%lld ", brr[see - 1].val);

				len--;

				total = ye;

				if (sign == 2)

				{

					aaf.clear();

					while (!baf.empty())

					{

						aaf.push_back(baf[baf.size() - 1]);

						baf.pop_back();

					}

				}

				sign = 2;

			}

			else

			{

				if (sign == 1) aaf.clear();

				else baf.clear();

			}

		}

	}

	return 0;

}