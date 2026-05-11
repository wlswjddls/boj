#include<iostream>
#include<algorithm>

using namespace std;

struct da
{
	int x, y, z;
}arr[500003];

int n, m, ans = -1;
int p[1000003];

int main()
{
	int a;

	cin >> n >> m;

	for (int i = 0; i <= 500000; i++)
	{
		arr[i].x = arr[i].y = arr[i].z = -1;
	}

	a = 0;

	while (m<=500000)
	{
		arr[m].z = a;
		a++;
		m += a;
	}


	int f, s;
	f = s = 1;
	p[1] = n;
	arr[p[1]].x = 0;   // x는 짝수 y는 홀수
	while (f <= s)
	{
		int ex = p[f];

		if (arr[ex].z != -1)
		{
			if (arr[ex].z % 2 == 0)
			{
				if (arr[ex].x != -1 && arr[ex].x <= arr[ex].z)
				{
					if (ans > arr[ex].z || ans == -1)
						ans = arr[ex].z;
				}
			}
			else
			{
				if (arr[ex].y != -1 && arr[ex].y <= arr[ex].z)
				{
					if (ans > arr[ex].z || ans == -1)
						ans = arr[ex].z;
				}
			}
		}
		if (arr[ex].x != -1)
		{
			if (ex + 1 <= 500000 && arr[ex + 1].y == -1)
			{
				arr[ex + 1].y = arr[ex].x + 1;
				s++;
				p[s] = ex + 1;
			}
			if (ex - 1 >= 0 && arr[ex - 1].y == -1)
			{
				arr[ex - 1].y = arr[ex].x + 1;
				s++;
				p[s] = ex - 1;
			}
			if (ex * 2 <= 500000 && arr[ex * 2].y == -1)
			{
				arr[ex * 2].y = arr[ex].x + 1;
				s++;
				p[s] = ex * 2;
			}
		}
		if (arr[ex].y != -1)
		{
			if (ex + 1 <= 500000 && arr[ex + 1].x == -1)
			{
				arr[ex + 1].x = arr[ex].y + 1;
				s++;
				p[s] = ex + 1;
			}
			if (ex - 1 >= 0 && arr[ex - 1].x == -1)
			{
				arr[ex - 1].x = arr[ex].y + 1;
				s++;
				p[s] = ex - 1;
			}
			if (ex * 2 <= 500000 && arr[ex * 2].x == -1)
			{
				arr[ex * 2].x = arr[ex].y + 1;
				s++;
				p[s] = ex * 2;
			}
		}
		f++;
	}
	cout << ans;


	return 0;
}