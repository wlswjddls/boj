#include<iostream>
#include<algorithm>

using namespace std;

int t;

int main()
{
    cin>>t;
    for(int i=1; i<=t; i++)
    {
        int a,b,c;
        cin>>a>>b>>c;
        cout<<min(a,min(b,c))<<"\n"<<;
    }
}