#include <stdio.h>
int main()
{
    int a=50;
    int *p=&a;
    printf("%p\n",&p);
    printf("%d\n",*p);
    printf("%d\n",a);
    *p=100;
    int **q=&p;
    printf("%p\n",q);
    printf("%d\n",**q);
}