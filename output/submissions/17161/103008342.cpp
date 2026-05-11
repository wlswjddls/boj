#include<iostream>
#include<string>
#include<vector>

using namespace std;

string a, b;
int arr1[17004], arr2[17004], save[17004];

vector<char> ans;


void lcs(int sx, int sy, int ex, int ey)
{
    if (sx == ex)
    {
        for (int i = sy; i <= ey; i++)
        {
            if (a[sx - 1] == b[i - 1])
            {
                ans.push_back(b[i - 1]);
                break;
            }
        }

        return;
    }

    for (int i = sy - 1; i <= ey + 1; i++)
    {
        arr1[i] = arr2[i] = save[i] = 0;
    }

    int mid = (ex + sx) / 2;

    for (int i = sx; i <= mid; i++)
    {
        for (int j = sy; j <= ey; j++)
        {
            arr2[j] = max(arr2[j - 1], arr1[j]);
            if (a[i - 1] == b[j - 1])
            {
                arr2[j] = arr1[j - 1] + 1;
            }
        }
        for (int j = sy; j <= ey; j++)
        {
            arr1[j] = arr2[j];
            arr2[j] = 0;
        }
    }
    for (int j = sy; j <= ey; j++)
    {
        save[j] = arr1[j];
        arr1[j] = 0;
    }

    for (int i = ex; i >= mid + 1; i--)
    {
        for (int j = ey; j >= sy; j--)
        {
            arr2[j] = max(arr2[j + 1], arr1[j]);
            if (a[i - 1] == b[j - 1])
            {
                arr2[j] = arr1[j + 1] + 1;
            }
        }
        for (int j = sy; j <= ey; j++)
        {
            arr1[j] = arr2[j];
            arr2[j] = 0;
        }
    }

    int k = 0, ki = 0;
    for (int i = sy - 1; i <= ey; i++)
    {
        if (k <= save[i] + arr1[i + 1])
        {
            k = save[i] + arr1[i + 1];
            ki = i;
        }
    }

    lcs(sx, sy, mid, ki);
    lcs(mid + 1, ki + 1, ex, ey);
}

int main()
{
    cin >> a;
    cin >> b;
    lcs(1, 1, a.length(), b.length());

    int a_p = 0, ans_p = 0;
    if (ans.empty())
    {
        for (int i = 0; i < b.length(); i++)
        {
            if (a_p < a.length())
            {
                cout << "m " << b[i] << "\n";
                a_p++;
            }
            else
            {
                cout << "a " << b[i] << "\n";
            }
        }
    }
    else
    {
        for (int i = 0; i < b.length(); i++)
        {
            if (a.length() <= a_p)
            {
                cout << "a " << b[i] << "\n";
            }
            else if (ans.size() <= ans_p)
            {
                cout << "m " << b[i] << "\n";
                a_p++;
            }
            else if (ans[ans_p] != b[i] && a[a_p] != ans[ans_p])
            {
                cout << "m " << b[i] << "\n";
                a_p++;
            }
            else if (a[a_p] == b[i] && b[i] == ans[ans_p])
            {
                a_p++;
                ans_p++;
                cout << "c " << b[i] << "\n";
            }
            else if (ans[ans_p] == b[i] && a[a_p] != b[i])
            {
                if (a_p + 1 < a.length())
                {
                    if (a[a_p+1] != ans[ans_p])
                    {
                        cout << "m " << b[i] << "\n";
                        a_p++;
                        ans_p++;
                        continue;
                    }
                    else
                    {
                        cout << "d " << a[a_p] << "\n";
                        i--;
                        a_p++;
                        continue;
                    }
                }
                else
                {
                     a_p++;
                     cout << "m " << b[i] << "\n";
                     ans_p++;
                     continue;
                }
                
            }
            else if (ans[ans_p] == a[a_p] && a[a_p] != b[i])
            {
                if (i + 1 < b.length())
                {
                    if (b[i + 1] == ans[ans_p])
                    {
                        cout << "a " << b[i] << "\n";
                    }
                    else
                    {
                        cout << "m " << b[i] << "\n";
                        a_p++;
                        ans_p++;
                    }
                }
                else
                {
                    cout << "m " << b[i] << "\n";
                    a_p++;
                    ans_p++;
                }
                
            }

        }
    }
    for (int i = a_p; i < a.length(); i++)
    {
        cout << "d " << a[i] << "\n";
    }

    return 0;
}