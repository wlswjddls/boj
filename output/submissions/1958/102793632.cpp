#include <iostream>
#include <string.h>
#include <algorithm>

using namespace std;

char a[103], b[103], c[103], ab[103];
int s, arr[103][103][103], ss, sss, ex, brr[103][103];

int main()
{
    cin >> a;
    cin >> b;
    cin >> c;

    s = strlen(a);
    ss = strlen(b);
    sss = strlen(c);

    for (int i = 1; i <= s; i++)
    {
        for (int j = 1; j <= ss; j++)
        {
            for (int k = 1; k <= sss; k++)
            {
                arr[i][j][k] = max(arr[i - 1][j][k], max(arr[i][j - 1][k], arr[i][j][k - 1]));
                arr[i][j][k] = max(arr[i][j][k], max(arr[i - 1][j - 1][k], max(arr[i - 1][j][k - 1], arr[i][j - 1][k - 1]) ) );
                if (a[i - 1] == b[j - 1] && b[j - 1] == c[k - 1])
                {
                    arr[i][j][k] = arr[i - 1][j - 1][k - 1] + 1;
                }
            }
        }
    }
    cout << arr[s][ss][sss];
    return 0;

}