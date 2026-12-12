#include <stdio.h>
int main()
{
  int count=0,a,b;
  scanf("%d",&a);
  scanf("%d",&b);
  for (int i=1;i<=a && i<=b;i++)
  {
    if (a%i==0 && b%i==0)
    {
      count++;
    }
  }
  //return count;
  printf("%d",count);
}