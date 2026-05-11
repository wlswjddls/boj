#include<stdio.h>
#include<iostream>
#include<queue>
#include<vector>
#include <climits>

using namespace std;

vector<vector<int>> adj, cap, flo;

int f(char c) {
    if (c >= 'A' && c <= 'Z') return c - 'A' + 1;
    else if (c >= 'a' && c <= 'z') return c - 'a' + 27;
}

int flow(int sour, int dest)
{
    int sum = 0;

    while (true)
    {
        vector<int> p(60, -1);

        queue<int> q;
        q.push(sour);

        while (!q.empty() && p[dest] == -1)
        {
            int x = q.front();
            q.pop();

            for (int i = 0; i < adj[x].size(); i++)
            {
                int y = adj[x][i];

                if (cap[x][y] - flo[x][y] <= 0 || p[y] != -1) continue;

                p[y] = x;
                q.push(y);

                if (y == dest) break;
            }
        }
        if (p[dest] == -1) break;

        int val = INT_MAX;

        for (int i = dest; i != sour; i = p[i])
            val = min(val, cap[p[i]][i] - flo[p[i]][i]);

        for (int i = dest; i != sour; i = p[i])
{
            flo[p[i]][i] += val;
            flo[i][p[i]] -= val;
        }

        sum += val;
    }

    return sum;
}

int main()
{

    int N;
    cin >> N;

    adj.resize(60);
    cap.resize(60, vector<int>(60));

    while (N--)
    {
        char a, b;
        int c;
        cin >> a >> b >> c;

        adj[f(a)].push_back(f(b));
        adj[f(b)].push_back(f(a));

        cap[f(a)][f(b)] += c;
        cap[f(b)][f(a)] += c;
    }

    flo.resize(60, vector<int>(60));

    cout << flow(f('A'), f('Z'));

    return 0;
}
