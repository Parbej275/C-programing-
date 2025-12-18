#include<stdio.h>
int main()
{
    int a=23,sum;
    int b=a;
    int c=b*a;
    int d=1,e;
    printf("Enter the value :%d",a);

    printf("enter a number ,b,c,d,e\n");

    scanf("%d %d %d %d",&b,&c,&d,&e);

    sum=a+c+1;

    printf("enter the sum is:%d\n",sum);
    
     long  multiply=d*e*sum;
    printf("Enter the multiply is:%ld\n",multiply);

}