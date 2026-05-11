#include<iostream>

#include<vector>

#include<algorithm>

using namespace std;

int n,m;

int s,e;

vector<pair<int, int> > arr[503];

int node_val[503];

vector<int> node_where[503];

int visit_line[503][503], visit_node[503];

void dfs(int p)

{

    if(p==e) return;

    

    for(int i=1; i<=arr[p].size(); i++)

    {

        if(visit_line[p][arr[p][i-1].first]==0)

        {

            if(visit_node[arr[p][i-1].first]==0)

            {

                if(node_val[arr[p][i-1].first]>node_val[p]+arr[p][i-1].second

                || node_val[arr[p][i-1].first]==0)

                {

                    visit_line[p][arr[p][i-1].first]=1;

                    visit_node[arr[p][i-1].first]=1;

                    

                    node_val[arr[p][i-1].first]=node_val[p]+arr[p][i-1].second;

                    

                    node_where[arr[p][i-1].first].clear();

                    node_where[arr[p][i-1].first].push_back(p);

                    

                    dfs(arr[p][i-1].first);

                    

                    visit_line[p][arr[p][i-1].first]=0;

                    visit_node[arr[p][i-1].first]=0;

                }

                else if(node_val[arr[p][i-1].first]==node_val[p]+arr[p][i-1].second)

                {

                    node_where[arr[p][i-1].first].push_back(p);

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

        visit_node[s]=1;

        dfs(s);

        visit_node[s]=0;

        

        //cout<<node[e].val;

        if(node_val[e]==-1)

        {

            cout<<"-1\n";

            continue;

        }

        int f=1;

        vector<int> location;

        location.push_back(e);

        while(f<=location.size())

        {   

            cout<<"\n"<<node_where[location[f]].size()<<" : ";

            while(node_where[location[f]].size())

            {

                int k=node_where[location[f]][node_where[location[f]].size()-1];

                node_where[location[f]].pop_back();

                cout<<k<<" ";

                location.push_back(k);

                visit_line[k][location[f]]=1;

            }

            f++;

        }

        

        for(int i=0; i<=501; i++)

        {

            node_val[i]=0;

            node_where[i].clear();

        }

        visit_node[s]=1;

        dfs(s);

        

        cout<<node_val[e];

        

    }

   /* 6 8

0 5

0 1 1

1 2 1

2 3 1

3 4 1

4 5 1

0 2 2

2 5 10

0 5 5

0 0 */

    

    

    

    return 0;

}