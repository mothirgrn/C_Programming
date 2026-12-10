#include <stdio.h>
int main()
{
    int i,j,o=1,n=5;
    int m=n-1;
    for (i=1;i<=n;i++)
    {
        for (j=1;j<=m;j++)
        {
            printf("  ");
        }
        for (int k=1;k<=o;k++)
        {
            printf("* ");
        }
        m--;
        o++;
        printf("\n");
    }
}