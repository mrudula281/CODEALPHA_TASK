//calculator
#include<stdio.h>
#include<stdlib.h>
int add(int a,int b);
int sub(int a,int b);
int mul(int a,int b);
float mydiv(int a,int b);
int main()
{
int op,num1,num2;
while(1)
{
printf("\033[33mEnter your chioce\n 1.Addition 2.Subtraction 3.Multiplication 4.Division 5.Exit\033[0m\n");
scanf("%d",&op);
if(op==5)
{
exit(0);
}
if(op<1 || op>4)
{
printf("\033[31mInvalid choice\033[0m\n");
continue;
}
printf("\033[34mEnter 1st num\033[0m\n");
scanf("%d",&num1);
printf("\033[34mEnter 2nd num\033[0m\n");
scanf("%d",&num2);
switch(op)
{
case 1:printf("\033[32msum=\033[0m%d\n",add(num1,num2));break;
case 2:printf("\033[32mSub=\033[0m%d\n",sub(num1,num2));break;
case 3:printf("\033[32mMul=\033[0m%d\n",mul(num1,num2));break;
case 4:if(num2==0)
	{
	printf("\033[31mERROR: Division by zero not allowed\033[0m\n");
	}
	else
	printf("\033[32mDiv=\033[0m%.2f\n",mydiv(num1,num2));break;
}
}
return 0;
}
int add(int a,int b)
{
return a+b;
}
int sub(int a,int b)
{
return a-b;
}
int mul(int a,int b)
{
return a*b;
}
float mydiv(int a,int b)
{
return (a/b);
}
