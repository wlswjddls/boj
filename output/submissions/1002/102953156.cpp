#include<iostream>
#include<algorithm>
#include<cmath>

using namespace std;

int t;

int main()
{
	cin >> t;
	for (int i = 1; i <= t; i++)
	{
		int xa, ya, xb, yb, ra, rb;
		cin >> xa >> ya >> ra >> xb >> yb >> rb;

		if (xa == xb && ya == yb)
		{
			if (ra == rb) cout << "-1";
			else cout << "0";

			cout << "\n";
			continue;
		}

		double e[5];
		e[1] = (abs(xa - xb) * abs(xa - xb)) + (abs(ya - yb) * abs(ya - yb));
		e[1] = sqrt(e[1]);
		e[2] = ra, e[3] = rb;
		sort(e + 1, e + 4);

		if (e[3] == e[2] + e[1]) cout << "1";
		else if (e[3] < e[2] + e[1]) cout << "2";
		else cout << "0";

		cout << "\n";
	}
	return 0;
}