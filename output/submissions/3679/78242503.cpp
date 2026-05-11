#include<stdio.h>

#include<algorithm>

#include<vector>

#include<cmath>

using namespace std;

long long ccw(long long x1, long long y1, long long x2, long long y2, long long x3, long long y3)

{

	long long res;    res = (x1 * y2 + x2 * y3 + x3 * y1) - (x1 * y3 + x2 * y1 + x3 * y2);

	return res;

}

struct da

{

	long long x, y,p;

}arr[100003];

bool cmd1(da a, da b)

{

	return a.y < b.y || (a.y == b.y && a.x < b.x);

}

bool cmd2(da a, da b)

{

	long long k = ccw(arr[1].x, arr[1].y, a.x, a.y, b.x, b.y);

	return k > 0 || (k == 0 &&

     (a.x-arr[1].x)*(a.x-arr[1].x)+(a.y-arr[1].y)*(a.y-arr[1].y)<(b.x-arr[1].x)*(b.x-arr[1].x)+(b.y-arr[1].y)*(b.y-arr[1].y));

}

long long n,t;

int main()

{

	scanf("%lld", &t);

	for (int j = 1; j <= t; j++)

	{

		scanf("%lld", &n);

		for (int i = 1; i <= n; i++)

		{

			scanf("%lld %lld", &arr[i].x, &arr[i].y);

			arr[i].p = i;

		}

		sort(arr + 1, arr + n + 1, cmd1);

		sort(arr + 2, arr + n + 1, cmd2);

        printf("%lld ",arr[1].p-1);

        int sos;

		for (int i = 2; i <= n; i++)

		{

            if(ccw(arr[1].x,arr[1].y , arr[n].x,arr[n].y ,arr[i].x,arr[i].y)==0)

            {

                sos=i;

                break;

			}

            printf("%lld ", arr[i].p - 1);

		}

        if(sos==n) printf("%lld",arr[n].p-1);

        else

        {

            for(int i=n; i>=sos; i--)

            {

                printf("%lld ",arr[i].p-1);

            }

        }

		printf("\n");

	}

	return 0;

}