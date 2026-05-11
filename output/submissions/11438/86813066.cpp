#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

struct da
{
    int in_p,out_p,index,tr;
}ba[100003];

vector<int> arr[100003];
vector<int> list;

int seg[800003];

int n,c=1,m,sex=1,sx,ex,ans;
int v[100003];

void dfs(int x)
{
    
    for(int i=0; i<arr[x].size(); i++)
    {
        if(v[arr[x][i]]==0)
        {
            v[arr[x][i]]=1;
            c++;
            
            ba[arr[x][i]].in_p=c;
            ba[c].tr=arr[x][i];
            ba[arr[x][i]].out_p=c;
            
            list.push_back(ba[arr[x][i]].in_p);
            ba[arr[x][i]].index=list.size();
            
            dfs(arr[x][i]);
            
            list.push_back(ba[x].in_p);
            
            ba[x].out_p=ba[arr[x][i]].out_p;
            
            v[arr[x][i]]=0;
        }
    }
}

void seg_find(int s, int e, int p)
{
    if(s>e) return;
    if(sx>e||ex<s) return;
    
    if(sx<=s&&e<=ex)
    {
        ans=min(ans,seg[p]);
        return;
    }
    
    seg_find(s,(s+e)/2,p*2);
    seg_find((s+e)/2+1,e,p*2+1);
}


int main()
{
    ios_base :: sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
	cin>>n;
	
	for(int i=1; i<n; i++)
	{
		int a, b;
		cin>>a>>b;
		arr[a].push_back(b);
        arr[b].push_back(a);
	}
	v[1]=1;
	ba[1].in_p=1;
	ba[1].out_p=1;
	ba[1].index=1;
	ba[1].tr=1;
	
	list.push_back(1);
	dfs(1);
	
	while(sex<list.size()) sex*=2;
	
	for(int i=0; i<list.size(); i++)
	{
	    int p=i+sex;
	    while(p)
	    {
	        if(seg[p]!=0)
	        {
	            seg[p]=min(seg[p],list[i]);
	        }
	        else seg[p]=list[i];
	        p/=2;
	    }
	}

	cin>>m;
	for(int i=1; i<=m; i++)
	{
	    int a, b;
		cin>>a>>b;
		
	    sx=min(ba[a].index,ba[b].index);
	    ex=max(ba[a].index,ba[b].index);
	    ans=3000000;
	    seg_find(1,sex,1);
	    cout<<ba[ans].tr<<"\n";
	}
	

	return 0;
}