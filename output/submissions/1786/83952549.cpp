#include<iostream>
#include<string>
#include<algorithm>
#include<vector>

using namespace std;

string a,b,bb[1000003];
vector<int> ans;
int p=0;

void abc(int k, int l)
{
    while(k)
    {
        string aa=a.substr(l-k+1,k);
        if(bb[k]==aa)
        {
            p=k;
            return;
        }
        k--;
    }
    p=k;
    
}

int main()
{
    cin>> a;
    cin>>b;
    for(int i=1; i<=b.length(); i++)
    {
        bb[i]=b.substr(0,i);
    }
    
    for(int i=0; i<a.length(); i++)
    {
        if(p==0&&b[p]!=a[i]) continue;
        if(b[p]==a[i])
        {
            p++;
            if(p==b.length())
            {
            
                ans.push_back(i-int(b.length())+1);
                abc(p-1,i);
            }
            continue;
        }
        else
        {
            abc(p,i);
            continue;
        }
        
    }
    cout<<ans.size()<<endl;
    for(int i=1; i<=ans.size(); i++)
    {
        cout<<ans[i-1]+1<<endl;
        
    }
    
    
    
    return 0;
}