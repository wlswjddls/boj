#include<iostream>
#include<vector>
#include<algorithm>
#include<queue>

using namespace std;

int n,m;
int s,e;

vector<pair<int, int> > arr[503];
vector<int> node_where[503];
vector<int> location;

int node_val[503];
int visit_line[503][503], visit_node[503];

void dijkstra(int p)
{
    priority_queue<pair<int,int> > pq;
    pq.push(make_pair(p,0));
    while(!pq.empty())
    {
        int f=pq.top().first;
        int s=-pq.top().second;
        for(int i=0; i<arr[f].size(); i++)
        {
            int ex=arr[f][i].first;
            if(visit_line[f][ex]==0)
            {
                if(node_val[ex]>node_val[f]+arr[f][i].second
                || node_val[ex]==0)
                {
                    node_val[ex]=node_val[f]+arr[f][i].second;
                    
                    node_where[ex].clear();
                    node_where[ex].push_back(f);
                    
                    pq.push(make_pair(ex,-node_val[ex]));
                }
                else if(node_val[ex]==node_val[f]+arr[f][i].second)
                {
                    node_where[ex].push_back(f);
                }
            }
        }
    }
}

int main()
{
    ios_base :: sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    while(1)
    {
        cin>>n>>m;

        if(n==0 && m==0) break;
        for(int i=0; i<=501; i++)
        {
            arr[i].clear();
            visit_node[i]=0;
            node_val[i]=0;
            node_where[i].clear();
            for(int j=0; j<=501; j++)
            {
                visit_line[i][j]=0;
            }
        }
        cin>>s>>e;

        for(int i=1; i<=m; i++)
        {
            int u,v,p;
            cin>>u>>v>>p;
            arr[u].push_back(make_pair(v,p));
        }
        node_val[s]=0;
        
        dijkstra(s); // 최단경로 찾기
        
        
        //cout<<node_val[e]<<"\n";
        if(node_val[e]==0)
        {
            cout<<"-1\n";
            continue;
        }
        int f=0;
        location.clear();
        location.push_back(e);
        
        while(f+1<=location.size()) //최단경로 찾아서 막기
        {   
           // cout<<"\n"<<node_where[location[f]].size()<<" : ";
            for(int i=1; i<=node_where[location[f]].size(); i++)
            {
                int k=node_where[location[f]][i-1];
                
                //cout<<k<<" ";
                location.push_back(k);
                visit_line[k][location[f]]=1;
            }
            f++;
        }
        for(int i=0; i<=501; i++) //초기화
        {
            node_val[i]=0;
            node_where[i].clear();
        }
        dijkstra(s);
        if(node_val[e]==0) cout<<"-1\n";
        else cout<<node_val[e]<<"\n";
    }
    return 0;
}