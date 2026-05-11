#include<iostream>

#include<vector>

#include<algorithm>

#include<queue>

using namespace std;

int n,m;

int s;

vector<pair<int, int> > arr[20003];

int node_val[20003];

void dijkstra(int p)

{

    priority_queue<pair<int,int> > pq;

    pq.push(make_pair(0,p));

    while(!pq.empty())

    {

        int sx=-pq.top().first;

        int f=pq.top().second;

        pq.pop();

        if(node_val[f]<sx) continue;

        if(!pq.empty())

        {

            if(sx==-pq.top().first&&f==pq.top().second) continue;

        }

        for(int i=0; i<arr[f].size(); i++)

        {

            int ex=arr[f][i].first;

            if(node_val[ex]>sx+arr[f][i].second)

            {

                node_val[ex]=sx+arr[f][i].second;

                pq.push(make_pair(-node_val[ex],ex));

            }

        }

    }

}

int main()

{

    ios_base :: sync_with_stdio(false);

    cin.tie(NULL);

    cout.tie(NULL);

    cin>>n>>m;

    for(int i=0; i<=20001; i++)

    {

        node_val[i]=5000000;

    }

    cin>>s;

    for(int i=1; i<=m; i++)

    {

        int u,v,p;

        cin>>u>>v>>p;

        arr[u].push_back(make_pair(v,p));

    }

    node_val[s]=0;

        

    dijkstra(s); // 최단경로 찾기

        

        

    for(int i=1; i<=n; i++)

    {

        if(node_val[i]==5000000)

        {

            cout<<"INF\n";

        }

        else cout<<node_val[i]<<"\n";

    }

    return 0;

}