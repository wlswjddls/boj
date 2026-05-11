#include<stdio.h>
#include<iostream>
#include<queue>
#include<vector>
#include<climits>
#include<algorithm>

using namespace std;

int cnt = 0;
vector<vector<int>> adj, cap, flo ,sdis;

int flow(int sour, int dest)
{
    int sum = 0;

    while (true)
    {
        int dis[10000];
        fill(dis,dis + 9999, 10000);
        vector<int> p(905, -1);
        dis[sour] = 0;
        queue<int> q;
        q.push(sour);

        while (!q.empty() && p[dest] == -1)
        {
            int x = q.front();
            q.pop();

            for (int i = 0; i < adj[x].size(); i++)
            {
                int y = adj[x][i];

                if (cap[x][y] - flo[x][y] > 0 && dis[x] +sdis[x][y] < dis[y])
                {
                    dis[y] = dis[x] + sdis[x][y];
                    if (p[y] == -1)
                    {
                        q.push(y);
                    }
                    p[y] = x;
                }
            }
        }
        if (p[dest] == -1) break;

        int val = INT_MAX;

        for (int i = dest; i != sour; i = p[i])
        {
            val = min(val, cap[p[i]][i] - flo[p[i]][i]);
        }
  
        for (int i = dest; i != sour; i = p[i])
        {
            cnt += (val*sdis[p[i]][i]);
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
    
    sdis.resize(905, vector<int>(905));

    for(int i=1; i<=N; i++)
    {

        int a, b , c;
        cin >> a;
        while (a--)
        {
            cin >> b >> c;

            adj[i+1].push_back(b+401);
            adj[b+401].push_back(i+1);

            sdis[i + 1][b + 401] = c;
            sdis[b + 401][i + 1] = c * -1;

            cap[i+1][b+401] += 1;
            cap[b+401][i+1] += 1;
        }
        adj[1].push_back(i+1);
        adj[i+1].push_back(1);
        adj[i + 401].push_back(901);
        adj[901].push_back(i + 401);

        cap[i+1][1] = 1;
        cap[1][i+1] = 1;
        cap[901][i + 401] = 1;
        cap[i + 401][901] = 1;

    }

    flo.resize(905, vector<int>(905));

    cout << flow(1, 901);
    printf("\n%d", cnt);

    return 0;
}
