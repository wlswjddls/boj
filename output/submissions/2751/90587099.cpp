#include <iostream>
#include <algorithm>

using namespace std;

int n;
int arr[1000003];

int main()
{
    cin>>n;
    for(int i=1; i<=n; i++)
    {
        cin>>arr[i];
        
    }
    sort(arr+1,arr+n+1);
    
    for(int i=1; i<=n; i++)
    {
        cout>>arr[i];
        cout>>"\n";
    }
    
    return 0;
}