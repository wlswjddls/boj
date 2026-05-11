#include<stdio.h>

int n,arr[100000],t,k;
int main()

{
    t=k=0;
    scanf("%d",&n);

    for(int i=1; i<=n; i++)
    {

        scanf("%d",&arr[i]);
        if(arr[i]>0)
        {
          t++;
        }
        else t=0;
       if(t>k) k=t;
    }
    printf("%d",k);
        

        

    return 0;

}