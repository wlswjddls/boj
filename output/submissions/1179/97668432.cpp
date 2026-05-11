#include<iostream>

using namespace std;

long long n, k, s = 0;

int main()
{
	cin >> n >> k;
	if (k > 1)
	{
		for (long long i = 2; i <= n; i++)
		{
			if (s + k < i && k <= i)
			{
				s += k;
				long long a = i;

				i = i + ((i - s) / (k - 1));

				if (i > n) i = n;
				s += k * (i - a);

				s %= i;
			}
			else s = (s + k) % i;
			cout << s << " : " << i << "\n";
		}
		cout << s + 1;
	}
	else cout << n;

	return 0;
}