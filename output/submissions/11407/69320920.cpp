#include<stdio.h>
#include<iostream>
#include<queue>
#include<vector>
#include<climits>
#include<algorithm>

using namespace std;

int cnt = 0;
vector<vector<int>> adj, cap, flo, sdis;

int flow(int sour, int dest)
{
    int sum = 0;

    while (true)
    {
        int dis[10001];
        fill(dis, dis + 1000, 100000000);
        int p[10001];
        fill(p, p + 1000, 0);
        dis[sour] = 0;
        queue<int> q;
        q.push(sour);
        bool isInQueue[10001] = {};
        isInQueue[sour] = true;

        while (!q.empty())
        {
            int x = q.front();
            q.pop();
            isInQueue[x] = false;
            for (int i = 0; i < adj[x].size(); i++)
            {
                int y = adj[x][i];

                if (cap[x][y] - flo[x][y] > 0 && dis[x] + sdis[x][y] < dis[y])
                {
                    dis[y] = dis[x] + sdis[x][y];
                    p[y] = x;
                    if (!isInQueue[y])
                    {
                        isInQueue[y] = true;
                        q.push(y);
                    }
                }
            }
        }
        if (!p[dest]) break;

        int val = INT_MAX;

        for (int i = dest; i != sour; i = p[i])
        {
            val = min(val, cap[p[i]][i] - flo[p[i]][i]);
        }
        for (int i = dest; i != sour; i = p[i])
        {
            cnt += (val * sdis[p[i]][i]);
            flo[p[i]][i] += val;
            flo[i][p[i]] -= val;
        }
        sum += val;
    }

    return sum;
}

int main()
{

    int N, M;
    cin >> N >> M;

    adj.resize(3000);
    cap.resize(3000, vector<int>(3000));
    sdis.resize(3000, vector<int>(3000));

    for (int i = 1; i <= N; i++)
    {

        int a;
        cin >> a;
        
        adj[1].push_back(i + 1);
        adj[i + 1].push_back(1);

        sdis[1][i + 1] = 0;
        sdis[i + 1][1] = 0;


        cap[1][i + 1] = a;
    }
    for (int i = 402; i <= M + 401; i++)
    {
        int a;
        cin >> a;

        adj[i].push_back(901);
        adj[901].push_back(i);

        sdis[i][901] = 0;
        sdis[901][i] = 0;

        cap[i][901] = a;

    }
    for (int i = 402; i <= M + 401; i++)
    {
        for (int j = 2; j <= N + 1; j++)
        {
            int a;
            cin >> a;
            adj[j].push_back(i);
            adj[i].push_back(j);
            cap[j][i] = a;
        }
    }

    for (int i = 402; i <= M+401; i++)
    {
        for (int j = 2; j <= N+1; j++)
        {
            int a;
            cin >> a;
            sdis[i][j] = -a;
            sdis[j][i] = a;


        }
    }

    flo.resize(3000, vector<int>(3000));

    cout << flow(1, 901);
    printf("\n%d", cnt);

    return 0;
}
