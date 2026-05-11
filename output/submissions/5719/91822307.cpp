#include<iostream>
#include<vector>
#include<algorithm>
#include<queue>

using namespace std;

int n,m;
int s,e;

vector<pair<int, int> > arr[503],brr[503];
vector<int> location;

int node_val[503];
int visit_line[503][503];

void dijkstra(int p)
{
    priority_queue<pair<int,int> > pq;
    pq.push(make_pair(p,0));
    while(!pq.empty())
    {
        int f=pq.top().first;
        int sx=-pq.top().second;
        pq.pop();
        if(node_val[f]<sx) continue;
        for(int i=0; i<arr[f].size(); i++)
        {
            int ex=arr[f][i].first;
            if(visit_line[f][ex]==0)
            {
                if(node_val[ex]>sx+arr[f][i].second)
                {
                    node_val[ex]=sx+arr[f][i].second;
                    pq.push(make_pair(ex,-node_val[ex]));
                }
            }
        }
    }
}

int main()
{

    while(1)
    {
        cin>>n>>m;
        if(n==0 && m==0) break;
        for(int i=0; i<=501; i++)
        {
            arr[i].clear();
            brr[i].clear();
            node_val[i]=50000000;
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
            brr[v].push_back(make_pair(u,p));
        }
        node_val[s]=0;
        
        dijkstra(s); // 최단경로 찾기
        
        
        //cout<<node_val[e]<<"\n";
        if(node_val[e]==50000000)
        {
            cout<<"-1\n";
            continue;
        }
        int f=0;
        location.clear();
        location.push_back(e);
        int location_visit[503];
        fill(location_visit,location_visit+501,0);
        
        while(f+1<=location.size()) //최단경로 찾아서 막기
        {   
            if(location_visit[location[f]]==1)
            {
                f++;
                continue; 
            }
            location_visit[location[f]]=1;
            for(int i=1; i<=brr[location[f]].size(); i++)
            {
                int k=brr[location[f]][i-1].first;
                int l=brr[location[f]][i-1].second;
                
                if(node_val[k]+l==node_val[location[f]])
                {
                    location.push_back(k);
                    visit_line[k][location[f]]=1;
                }
            }
            f++;
        }
        for(int i=0; i<=501; i++) //초기화
        {
            node_val[i]=50000000;
        }
        node_val[s]=0;
        dijkstra(s);
        if(node_val[e]==50000000) cout<<"-1\n";
        else cout<<node_val[e]<<"\n";
        
    }
    return 0;
    /*
    7 9
0 6
0 1 1
0 2 1
0 3 2
0 4 3
1 5 2
2 6 4
3 6 2
4 6 4
5 6 1
    */
}
