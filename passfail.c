#include <stdio.h>
int main()
{
    int m1, m2;
    scanf("%d %d", &m1, &m2);
    if (m1 > 35)
    {
        if (m2 > 35)
        {
            printf("Passed in all Subjects");
        }
        else
        {
            printf("failed in all Subjects");
        }
    }
    else
    {
        printf("failed in all Subjects");
    }
}