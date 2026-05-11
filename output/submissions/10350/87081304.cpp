#include<iostream>
#include<algorithm>
#include<cmath>

using namespace std;

long long n;
long long arr[200003],t=0;

int prefix(int x)
{
    t=0;
    for(int i=x; i<=x+n-1; i++)
    {
        arr[i]-=arr[x-1];
        if(i==x+n-1)
        {
            if(x-1!=0) arr[i]=arr[i-1]+arr[x-1];
        }
        if(arr[i]<0) t-=arr[i];
    }
    return (long long)ceil((double)t/(double)arr[x+n-1]);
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
    for(int i=1; i<=n; i++)
    {
        ans+=prefix(i);
    }
    cout<<ans<<"\n";
    
    
    return 0;
}