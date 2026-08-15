#include<stdio.h>
#include<stdlib.h>

int main()
{
    int a,b;
    char arithmetic_oprators;
    
    printf("enter a:");
    scanf("%d",&a);
    
    printf("enter b:");
    scanf("%d",&b);
    
    printf("enter arithmetic_oprators :");
    scanf(" %c", &arithmetic_oprators);
    
    if(arithmetic_oprators=='+'){
       printf("%d",a+b);
    }
    if(arithmetic_oprators=='-'){
       printf("%d",a-b);
    }
    if(arithmetic_oprators=='*'){
       printf("%d",a*b);
    }
    if(arithmetic_oprators=='/'){
       printf("%d",a/b);
    } 
    return 0;
}