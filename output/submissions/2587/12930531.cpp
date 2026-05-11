#include <stdio.h>

int main(void)
{
    int n[5],m,i,j,a=0;
    for(i=0; i<5; i++)
    {
        scanf("%d",&n[i]);
        a+=n[i];
    }
    for(i=0; i<5; i++)
    {
        for(j=i; j<5; j++)
        {
            if(n[i]>n[j+1])
            {
                m=n[j+1];
                n[j+1]=n[i];
                n[i]=m;
            }
        }
    }
    printf("%d\n%d",a/5,n[2]);
    return 0;
}
