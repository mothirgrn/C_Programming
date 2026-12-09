#include<stdio.h>
int main()
{
   float salary, exp, bonus;
   scanf("%f %f",&salary,&exp);
   if(exp>10){
      bonus=salary*0.20;
   }
   else if(exp>=5 && exp<10){
      bonus=salary*0.10;
   }
   else{
      bonus=salary*0.05;
   }
   float final_salary=salary+bonus;
   printf("Employee Salary Details");
   printf("Basic Salary: %.2f\n",salary);
   printf("Bonus: %.2f\n",bonus);
   printf("Final Salary: %.2f\n",final_salary);
}