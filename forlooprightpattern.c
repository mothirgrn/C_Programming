#include <stdio.h>
int main()
{
    int i,j,k=5,n=5;
    for (i=1;i<=n;i++)
    {
        for (j=1;j<=k;j++)
        {
            printf("*");
        }
        k--;
        printf("\n");
    }
}