#include<stdio.h>
#include<algorithm>

using namespace std;



struct da
{
    long long val,ind;
}arr[400003],ans;

long long a,b,c;
long long n,m,sex=1;

void tree_find(int s, int e, int p)
{
    if(s>e) return;
    if(e<b||s>c) return;
    if(b<=s&&e<=c)
    {
        if(arr[p].val<ans.val)
        {
            ans.val=arr[p].val;
            ans.ind=arr[p].ind;
        }
        else if(arr[p].val==ans.val)
        {
            ans.ind=min(ans.ind,arr[p].ind);
        }
        return;
    }
    tree_find(s,(s+e)/2,p*2);
    tree_find((s+e)/2+1,e,p*2+1);
}

int main()
{
    ios_base :: sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    
    scanf("%d",&n);
    //cin>>n;
    while(sex<n) sex*=2;
    for(int i=1; i<=n; i++)
    {
        scanf("%d",&m);
        //cin>>m;
        arr[i+sex-1].val=m;
        arr[i+sex-1].ind=i;
        int p=i+sex-1;
        p/=2;
        while(p)
        {
            if(arr[p*2].val>arr[p*2+1].val)
            {
                arr[p].val=arr[p*2+1].val;
                arr[p].ind=arr[p*2+1].ind;
            }
            else
            {
                arr[p].val=arr[p*2].val;
                arr[p].ind=arr[p*2].ind;
            }
            p/=2;
        }
    }
    scanf("%d",&m);
    //cin>>m;
    for(int i=1; i<=m; i++)
    {
        scanf("%d %d %d",&a,&b,&c);
        //cin>>a>>b>>c;
        if(a==1)
        {
            arr[b+sex-1].val=c;
            int p=b+sex-1;
            p/=2;
            while(p)
            {
                 if(arr[p*2].val>arr[p*2+1].val)
                {
                    arr[p].val=arr[p*2+1].val;
                    arr[p].ind=arr[p*2+1].ind;
                }
                else
                {
                    arr[p].val=arr[p*2].val;
                    arr[p].ind=arr[p*2].ind;
                }
                p/=2;
            }
            
        }
        else
        {
            ans.val=1000000003;
            ans.ind=1000000;
            tree_find(1,sex,1);
            printf("%d\n",ans.ind);
            //cout<<ans.ind<<endl;
        }
    }
    return 0;
}