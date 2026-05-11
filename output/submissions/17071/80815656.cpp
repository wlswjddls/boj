#include<stdio.h>


int n,m,s,f;
int px[1000003],ph[1000003],arr[500003],brr[500003];


int main()
{
    scanf("%d %d",&n,&m);
    if(n==m)
    {
        printf("0");
        return 0;
    }
    px[1]=n;
    ph[1]=1;
    
    px[2]=m;
    ph[2]=2;    
    
    arr[n]=brr[m]=1;
    s=2;
    f=1;
    while(s>=f)
    {
        if(ph[f]==1)
        {
            int ex;
            ex=px[f]+1;
            if(ex<=500000)
            {
                if(arr[ex]==0)
                {

                    arr[ex]=arr[px[f]]+1;
                    s++;
                    px[s]=ex;
                    ph[s]=1;
                }
            }
            ex=px[f]-1;
            if(ex>=0)
            {
                if(arr[ex]==0)
                {

                    arr[ex]=arr[px[f]]+1;
                    s++;
                    px[s]=ex;
                    ph[s]=1;
                }
            }
            ex=px[f]*2;
            if(ex<=500000)
            {
                if(arr[ex]==0)
                {

                    arr[ex]=arr[px[f]]+1;
                    s++;
                    px[s]=ex;
                    ph[s]=1;

                }
            }
        }
        else if(ph[f]==2)
        {
            int ex;
            ex=px[f]+brr[px[f]];
            if(ex<=500000)
            {
                if(brr[ex]==0)
                {

                    brr[ex]=brr[px[f]]+1;
                    s++;
                    px[s]=ex;
                    ph[s]=2;
                    if(arr[ex]==brr[ex])
                    {
                        printf("%d",brr[ex]-1);
                        return 0;
                    }
                    else if(arr[ex]>1&&ex%2==1)
                    {
                        printf("%d",brr[ex]-1);
                        return 0;                        
                    }
                    else if((brr[ex]-arr[ex])%2==0&&(arr[ex]>0&&brr[ex]>arr[ex]))
                    {
                        printf("%d",brr[ex]-1);
                        return 0;
                    }

                }
            }

        }
        f++;
    }    
    printf("-1");
    
    
    return 0;
}