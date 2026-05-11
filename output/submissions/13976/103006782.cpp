#include<iostream>
#include<vector>

using namespace std;

struct da
{
	long long x, y;
}ans;

const long long mod = 1000000007;
long long n,pp;

da abc(long long p)
{
	if (p == 1) return {4, 1};

	ans = { abc(p / 2) };
	long long a, b;
	a = (ans.x * ans.x)%mod - (ans.y * ans.y)%mod;
	b = (ans.x * ans.y)%mod - (ans.y * (ans.y * 4 - ans.x))%mod;
	a =(a+mod)%mod;
	b =(b+mod)%mod;

	if (p % 2 == 1)
	{
		long long aaa;
		aaa = a;
		a = ((4 * a)%mod - b);
		a = (a + mod) % mod;
		b = aaa;
	}
	return {a, b};
}

int main()
{
	cin >> n;
	if (n == 2)
	{
		cout << 3;
		return 0;
	}
	if (n % 2 == 1)
	{
		cout << "0";
		return 0;
	}

	n /= 2;
	n--;

	da c;
	c = abc(n);
	pp = (c.x * 3)%mod - c.y;
	pp = (pp+mod)%mod;

	//cout << c.x << " " << c.y << "\n";
	cout << pp;

	return 0;
}