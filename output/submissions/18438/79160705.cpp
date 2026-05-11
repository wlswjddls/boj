#include <stdio.h>

#include <string.h>

#include <algorithm>

using namespace std;

char a[7003],b[7003],c[7003];

int s,arr[7003][7003],ss;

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

    

    if(arr[s][ss]==0) return 0;

    int kk=arr[s][ss];

    printf("\n");

    while(arr[s][ss])

    {

        if(arr[s-1][ss]==arr[s][ss]) s--;

        else if(arr[s][ss-1]==arr[s][ss]) ss--;

        else

        {

            c[arr[s][ss]]=a[s-1];

            s--;

            ss--;

        }

    }

    for(int i=1; i<=kk; i++)

        printf("%c",c[i]);

    

    return 0;

}