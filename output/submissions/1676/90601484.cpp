#include <iostream>

#include <algorithm>

using namespace std;

int n,a=0,b=0;

int main()

{

    cin>>n;

    for(int i=1; i<=n; i++)

    {

        int p=i;

        while(p%2==0)

        {

            a++;

            p/=2;

        }

        while(p%5==0)

        {

            b++;

            p/=5;

        }

    }

    cout<<min(a,b);

    

    return 0;

}