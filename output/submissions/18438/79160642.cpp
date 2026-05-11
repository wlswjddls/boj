#include <stdio.h>

#include <string.h>

#include <algorithm>

using namespace std;

char a[1003],b[1003],c[1003],p[1003];

int s,arr[1003][1003],ss,brr[1003][1003],sss;

int main()

{

    scanf("%s\n",a);

    scanf("%s\n",b);

    scanf("%s",p);

    s=strlen(a);

    ss=strlen(b);

    sss=strlen(p);

    for(int i=1; i<=s; i++)

    {

        for(int j=1; j<=ss; j++)

        {

            

            arr[i][j]=max(arr[i][j-1],arr[i-1][j]);

            if(a[i-1]==b[j-1]) arr[i][j]=arr[i-1][j-1]+1;

        }

    }

    int kk=arr[s][ss];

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

    {

        for(int j=1; j<=sss; j++)

        {

            

            brr[i][j]=max(brr[i][j-1],brr[i-1][j]);

            if(c[i]==p[j-1]) brr[i][j]=brr[i-1][j-1]+1;

        }

    }

    printf("%d",brr[kk][sss]);

    

    return 0;

}