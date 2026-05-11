#include<iostream>

using namespace std;

int n,arr[10003],k=0,ans=0;

int main()
{
    cin>>n;
    arr[0]=0;
    for(int i=1; i<=n; i++)
    {
        cin>>arr[i];
    }
    while(1)
    {
        k=0;
        for(int i=1; i<=n; i++)
        {
            if(arr[i]<arr[k]) k=i;
        }
        if(k==0)
        {
            cout<<ans;
            return 0;
        }
        ans++;
        
        if(k+1>n) arr[1]+=arr[k];
        else arr[k+1]+=arr[k];
        if(k-1<1) arr[n]+=arr[k];
        else arr[k-1]+=arr[k];
        
        arr[k]=0-arr[k];
    }
    
    
    
    
    
    return 0;
}