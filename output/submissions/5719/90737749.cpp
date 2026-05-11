#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

int n,m;
int s,e;
struct da
{
    int val,where;
}node[503];
int visit[503][503],location[503];



int main()
{
    while(1)
    {
        cin>>n>>m;
        if(n==0 && m==0) break;
        
        vector<pair<int, int> > arr[503];
        for(int i=0; i<=501; i++)
        {
            node[i].val=node[i].where=location[i]=0;
            for(int j=0; j<=501; j++)
            {
                visit[i][j]=0;
            }
        }
        
        cin>>s>>e;
        
        for(int i=1; i<=m; i++)
        {
            int u,v,p;
            cin>>u>>v>>p;
            arr[u].push_back(make_pair(v,p));
        }
        node[s].val=0;
        node[s].where=-1;
        location[1]=s;
        
        int f=1,son=1;
        
        while(f>=son)
        {
            for(int i=1; i<=arr[location[son]].size(); i++)
            {
                if(node[arr[location[son]][i-1].first].val>
                node[location[son]].val+arr[location[son]][i-1].second)
                {
                    node[arr[location[son]][i-1].first].val=node[location[son]].val+arr[location[son]][i-1].second;
                    node[arr[location[son]][i-1].first].where=location[son];
                    f++;
                    location[f]=arr[location[son]][i-1].first;
                }
        
                if(node[arr[location[son]][i-1].first].val==0)
                {
                    node[arr[location[son]][i-1].first].val=node[location[son]].val+arr[location[son]][i-1].second;
                    node[arr[location[son]][i-1].first].where=location[son];
                
                    f++;
                    location[f]=arr[location[son]][i-1].first;
                }
            }
            son++;
        }
        //cout<<node[e].val;
        int ee=e;
        while(node[e].val)
        {
            visit[node[e].where][e]=1;
            e=node[e].where;
        }
        e=ee;
        //함수 다시 초기화 작업
        for(int i=0; i<=501; i++)
        {
            node[i].val=node[i].where=location[i]=0;
        }
        
        f=son=1;
        node[s].val=0;
        node[s].where=-1;
        location[1]=s;
        
        // 길막고 다시 bfs
        
        while(f>=son)
        {
            for(int i=1; i<=arr[location[son]].size(); i++)
            {
                if(visit[location[son]][arr[location[son]][i-1].first]==1) continue;
                
                if(node[arr[location[son]][i-1].first].val>
                node[location[son]].val+arr[location[son]][i-1].second)
                {
                    node[arr[location[son]][i-1].first].val=node[location[son]].val+arr[location[son]][i-1].second;
                    node[arr[location[son]][i-1].first].where=location[son];
                    f++;
                    location[f]=arr[location[son]][i-1].first;
                }
        
                if(node[arr[location[son]][i-1].first].val==0)
                {
                    node[arr[location[son]][i-1].first].val=
                    node[location[son]].val+arr[location[son]][i-1].second;
                    node[arr[location[son]][i-1].first].where=location[son];
                    
                    f++;
                    location[f]=arr[location[son]][i-1].first;
                }
            }
            son++;
        }
        
        
        
        if(node[e].val==0)
        {
            cout<<"-1\n";
        }
        else
        {
            cout<<node[e].val<<"\n";
        }
    }
    
    
    
    return 0;
}