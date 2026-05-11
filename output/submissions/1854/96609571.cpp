#include<iostream>
#include<vector>
#include<algorithm>
#include<queue>

using namespace std;
int n, m;
int s, k;

vector<pair<int, int> > arr[250003];

priority_queue<int> node_val[1003];



void dijkstra(int p)
{
    priority_queue<pair<int, int> > pq;
    pq.push(make_pair(0, p));
    while (!pq.empty())
    {
        int sx = -pq.top().first;
        int f = pq.top().second;
        pq.pop();
        if (node_val[f].top() < sx && node_val[f].size()==k) continue;
        if (!pq.empty())
        {
            if (sx == -pq.top().first && f == pq.top().second) continue;
        }

        for (int i = 0; i < arr[f].size(); i++)
        {
            int ex = arr[f][i].first;
            if (node_val[ex].top() > sx + arr[f][i].second)
            {
                node_val[ex].push(sx + arr[f][i].second);
                if (node_val[ex].size() > k) node_val[ex].pop();
                pq.push(make_pair(-(sx + arr[f][i].second), ex));
            }
        }
    }
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    cin >> n >> m >> k;

    s = 1;

    for (int i = 0; i <= 1001; i++)
    {
        node_val[i].push(500000000);
    }


    for (int i = 1; i <= m; i++)
    {
        int u, v, p;

        cin >> u >> v >> p;
        arr[u].push_back(make_pair(v, p));
    }
    if (k == 1) node_val[s].pop();
    node_val[s].push(0);
    dijkstra(s); // 최단경로 찾기

    for (int i = 1; i <= n; i++)
    {
        if (node_val[i].top() == 500000000)
        {
            cout << "-1\n";
        }

        else cout << node_val[i].top() << "\n";
    }
    return 0;
}