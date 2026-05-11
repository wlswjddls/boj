#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

int n,m;
int s,e;

vector<pair<int, int> > arr[503];

struct da
{
    int val,where;
}node[503];
int visit_line[503][503], visit_node[503], location[503];

void dfs(int p)
{
    if(p==e) return;
    
    for(int i=1; i<=arr[p].size(); i++)
    {
        if(visit_line[p][arr[p][i-1].first]==0)
        {
            if(visit_node[arr[p][i-1].first]==0)
            {
                if(node[arr[p][i-1].first].val>node[p].val+arr[p][i-1].second
                || node[arr[p][i-1].first].val==0)
                {
                    visit_line[p][arr[p][i-1].first]=1;
                    visit_node[arr[p][i-1].first]=1;
                    
                    node[arr[p][i-1].first].val=node[p].val+arr[p][i-1].second;
                    node[arr[p][i-1].first].where=p;
                    
                    dfs(arr[p][i-1].first);
                    
                    visit_line[p][arr[p][i-1].first]=0;
                    visit_node[arr[p][i-1].first]=0;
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
            visit_node[i]=0;
            node[i].val=node[i].where=location[i]=0;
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
        node[s].val=0;
        node[s].where=-1;
        location[1]=s;
        
        dfs(s);
        
        cout<<node[e].val;
        
    }
    
    
    
    return 0;
}