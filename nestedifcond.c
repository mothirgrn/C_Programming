#include <stdio.h>
int main()
{
    int num1, num2, num3;
    scanf("%d %d %d", &num1, &num2, &num3);
    if (num1 > num2)
    {
        if (num1 > num3)
        {
            printf("Number 1 is Greater");
        }
        else
        {
            printf("Number 3 is Greater");
        }
    }
    else
    {
        if (num2 > num3)
        {
            printf("Number 2 is Greater");
        }
        else
        {
            printf("Number 3 is Greater");
        }
    }
}