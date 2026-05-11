#include<iostream>
#include<string>
#include<algorithm>
#include<vector>

using namespace std;

string a;
vector<int> ans;
int p=0,pi[1000003],n;

int main()
{
    cin>>n;
    cin>>a;
    
    
    pi[0]=0;
    int y=0;
    for(int i=1; i<a.length(); i++)
    {
        while(y>0 && a[i]!=a[y])
        {
            y=pi[y-1];
        }
        if(a[i]==a[y])
        {
            y++;
            pi[i]=y;
        }
    }
    
    n=1;
    for(int i=0; i<a.length(); i++)
    {
        
        if(a[p]==a[i])
        {
            
            p++;
            if(p==n)
            {
                p=0;
            }
            continue;
        }
        else
        {
            n=i-pi[i]+1;
            p=pi[i];
            
            continue;
        }
        
    }
    cout<<n;
    
    
    
    return 0;
}