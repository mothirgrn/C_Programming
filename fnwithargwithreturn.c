#include <stdio.h>
int add(int a, int b)
{
    int c = a + b;
    return c;
}
int main()
{
    int a = 15, b = 20;
    int tot=add(a, b); // function calling
    printf("%d\n", tot);
}