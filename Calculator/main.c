#include<stdio.h>

int main()
{
   int a,b,sum ;
     char op;
   while(true)
   {
    printf("Enter any value 0 exit the Program.\n");
    printf("Enter First Number: ");
      scanf("%d",&a);
    printf("Enter Operator (+,-,*,/):");
      scanf(" %c",&op);
    printf("Enter Second Number:");
      scanf("%d",&b);
    if(a == 0 || b == 0){
    printf("Exit Program");
    break;  }
    switch (op)
    {
    case '+':
       sum = a + b;
       printf("%d\n",sum);
    break;

    case '-':
       sum = a - b;
       printf("%d\n",sum);
    break;

    case '*':
       sum = a * b;
       printf("%d\n",sum);
    break;

    case '/':
       sum = a / b;
       printf("%d\n",sum);
    break;
    
    default:
    printf("Operator Does not Match\n");
        break;
    }
    
   }
    return 0;
}