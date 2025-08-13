#include<stdio.h>


int main()
{
    int n;
    printf("Enter n");
    scanf("%d",&n);


    printf("%d ",2);

    

    for(int i=3;i<n;i++)
    {
        int hold = 0;
        for(int j=2;j<n/2;j++)
        {
            if(i%j==0 && i!=j)
            {
                hold = 1;
            }
        }
        if(hold!=1)
        {
            printf("%d ",i);
        }
    }
}