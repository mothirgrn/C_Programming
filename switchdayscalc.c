#include <stdio.h>
int main()
{
    int dd,mm,yyyy,totaldays=0;
    scanf("%d %d %d",&dd,&mm,&yyyy);
    switch(mm-1)
    {
    case 12:totaldays+=31;
    case 11:totaldays+=30;
    case 10:totaldays+=31;
    case 9:totaldays+=30;
    case 8:totaldays+=31;
    case 07:totaldays+=31;
    case 06:totaldays+=30;
    case 05:totaldays+=31;
    case 04:totaldays+=30;
    case 03:totaldays+=31;
    case 02:totaldays+=28;
    case 01:totaldays+=31;
    }
    printf("%d",totaldays+dd);
}