#include <iostream>
#include <string.h>
#include <algorithm>

using namespace std;

char a[103], b[103], c[103], ab[103];
int s, arr[103][103], ss, ex, brr[103][103];

int main()
{
    cin >> a;
    cin >> b;
    cin >> c;

    s = strlen(a);
    ss = strlen(b);

    for (int i = 1; i <= s; i++)
    {
        for (int j = 1; j <= ss; j++)
        {
            arr[i][j] = max(arr[i][j - 1], arr[i - 1][j]);
            if (a[i - 1] == b[j - 1]) arr[i][j] = arr[i - 1][j - 1] + 1;
        }
    }
    ex = arr[s][ss];
    //cout << ex;

    if (arr[s][ss] == 0) return 0;

    while (arr[s][ss])
    {
        if (arr[s - 1][ss] == arr[s][ss]) s--;
        else if (arr[s][ss - 1] == arr[s][ss]) ss--;
        else
        {
            ab[arr[s][ss]] = a[s - 1];
            s--;
            ss--;
        }
    }
    s = ex;
    ss = strlen(c);
    for (int i = 1; i <= s; i++)
    {
        for (int j = 1; j <= ss; j++)
        {
            brr[i][j] = max(brr[i][j - 1], brr[i - 1][j]);
            if (ab[i] == c[j - 1]) brr[i][j] = brr[i - 1][j - 1] + 1;
        }
    }
    cout << brr[s][ss];



    return 0;

}