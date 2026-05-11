#include <stdio.h>

#include <string.h>

#include <algorithm>

using namespace std;

char a[1003],b[1003];

int s,arr[1003][1003],ss;

int main()

{

    scanf("%s\n",a);

    scanf("%s",b);

    s=strlen(a);

    ss=strlen(b);

    for(int i=1; i<=s; i++)

    {

        for(int j=1; j<=ss; j++)

        {

            

            arr[i][j]=max(arr[i][j-1],arr[i-1][j]);

            if(a[i-1]==b[j-1]) arr[i][j]=arr[i-1][j-1]+1;

        }

    }

    printf("%d",arr[s][ss]);

    

    return 0;

}