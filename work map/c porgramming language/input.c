#include<stdio.h>
#include<conio.h>
int main(){
    int a,b;
    printf("enter the value of a:");
    scanf("%d",&a);
    printf("enter the value of b:");
    scanf("%d",&b);
    int sum=a+b;
    printf("The sum is: %d\n",sum);
    int sub=a-b;
    printf("The result is: %d\n",sub);
    int multi=a*b;
    printf("The result is:%d\n",multi);
    int div=a%b;
    printf("The result is:%d\n",div);
    int modulus=a/b;
return 0;
}
