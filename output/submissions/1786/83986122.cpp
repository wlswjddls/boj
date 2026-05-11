#include<iostream>
#include<string>
#include<algorithm>
#include<vector>

using namespace std;

string a,b;
vector<int> ans;
int p=0,pi[1000003];

int main()
{
    cin>> a;
    cin>>b;
    pi[0]=0;
    int y=0;
    for(int i=1; i<b.length(); i++)
    {
        while(y>0 && b[i]!=b[y])
        {
            y=pi[y-1];
        }
        if(b[i]==b[y])
        {
            y++;
            pi[i]=y;
        }
        cout<<pi[i]<<endl;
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
                p=pi[p-1];
            }
            continue;
        }
        else if(p>0)
        {
            p=pi[p-1];
            i--;
            continue;
        }
        else continue;
        
    }
    cout<<ans.size()<<endl;
    for(int i=1; i<=ans.size(); i++)
    {
        cout<<ans[i-1]+1<<endl;
        
    }
    
    
    
    return 0;
}