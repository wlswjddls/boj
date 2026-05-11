#include<iostream>
#include<algorithm>
#include<cmath>

using namespace std;

long long n;
long long arr[20003],t=0;
double k;

int prefix(int x)
{
    t=0;
    for(int i=x; i<=x+n-1; i++)
    {
        arr[i]-=arr[x-1];
        if(i==x+n-1)
        {
            arr[i]=k;
        }
        if(arr[i]>=0) continue;
        t+=(long long)ceil((double)-arr[i]/(double)k);
    }
    return t;
}

int main()
{
    long long ans=0;
    
    cin>>n;
    arr[0]=0;
    for(int i=1; i<=n; i++)
    {
        cin>>arr[i];
        arr[i]+=arr[i-1];
    }
    k=arr[n];
    for(int i=1; i<=n; i++)
    {
        ans+=prefix(i);
    }
    cout<<ans;
    
    
    return 0;
}