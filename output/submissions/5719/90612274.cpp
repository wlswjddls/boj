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

vector<pair<int, int> > arr[503];

int main()
{
    cin>>n>>m;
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
    cout<<node[e].val;
    
    
    return 0;
}