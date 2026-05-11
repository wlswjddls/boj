#include<stdio.h>
#include<iostream>
#include<queue>
#include<vector>
#include<climits>

using namespace std;

vector<vector<int>> adj, cap, flo;

int flow(int sour, int dest)
{
    int sum = 0;

    while (true)
    {
        vector<int> p(905, -1);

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

    int N,M;
    cin >> N >> M;

    adj.resize(905);
    cap.resize(905, vector<int>(905));

    for(int i=1; i<=N; i++)
    {

        int a, b , c;
        cin >> a;
        while (a--)
        {
            cin >> b >> c;

            adj[i].push_back(b+400);
            adj[b+400].push_back(i);

            cap[i][b] += c;
            cap[b][i] += c;
        }
        adj[0].push_back(i);
        adj[i].push_back(0);
        adj[i + 400].push_back(900);
        adj[900].push_back(i + 400);

        cap[i][0] = 10001;
        cap[0][i] = 10001;
        cap[900][i + 400] = 10001;
        cap[i + 400][900] = 10001;

    }

    flo.resize(905, vector<int>(905));

    cout << flow(0, 900);

    return 0;
}
