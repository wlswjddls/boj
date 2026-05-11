#include<stdio.h>
#include<iostream>
#include<algorithm>
using namespace std;

using ll =long long;

struct ar1
{
    ll tree, orgin;
};
ar1 p[400000];
//long long tree2[400000];
//long long tree[400000];
ll a[400000];
ll max_size = 1;
ll ans=0;

void total(ll start,ll end,ll node,ll left,ll right)//
{
    if (left > end || right < start)return;
    if (start > end)return;
    if (left <= start && end <= right)
    {
        if(p[ans].tree>p[node].tree||(p[ans].tree>p[node].tree&&p[ans].orgin>p[node].orgin))
        {
            ans=node;
        }
        return;
    }
    ll mid = (start+end)/2;
    total(start,mid,node*2,left,right);
    total(mid+1,end,node*2+1,left,right);
    
    
}
int main()
{
    p[0].tree=1000000003;
    p[0].orgin=10000003;
    ll N;//수열의 크기 N
    ll M;//쿼리의 개수 M
    scanf("%lld",&N);
    while (N > max_size)max_size *= 2;
    
    for( ll i=0;i<N;i++)
    {
        scanf("%lld",&a[i]);
        ll me=i+max_size;
        p[me].tree=a[i];
        p[me].orgin=i+1;
        me/=2;
        while(me)//0될때까지
        {
            if(p[me*2].tree<=p[me*2+1].tree)
            {
                p[me].tree=p[me*2].tree;
                p[me].orgin=p[me*2].orgin;
            }
            else
            {
                p[me].tree=p[me*2+1].tree;
                p[me].orgin=p[me*2+1].orgin;
            }
            me/=2;
        }
    }

    scanf("%lld",&M);
    
    for(ll i=0;i<M;i++)
    {
        ll c,x,y;
        scanf("%lld %lld %lld",&c,&x,&y);
        if(c==1)
        {
            int me=x+max_size-1;
            p[me].tree=y;
            
            me/=2;
            while(me)
            {
                if(p[me*2].tree<=p[me*2+1].tree)
                {
                    p[me].tree=p[me*2].tree;
                    p[me].orgin=p[me*2].orgin;
                }
                else
                {
                    p[me].tree=p[me*2+1].tree;
                    p[me].orgin=p[me*2+1].orgin;
                }
                me/=2;
            }
            //update(1,max_size,1,x,y);
        }
        else if(c==2)
        {
            ans=0;
            total(1,max_size,1,x,y);
            printf("%lld\n",p[ans].orgin);
            
        }
    }

return 0;
}