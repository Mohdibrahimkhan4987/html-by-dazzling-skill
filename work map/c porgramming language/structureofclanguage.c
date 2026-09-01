//This the  declaration of the programme
/*Author=Mohd Ibrahim Khan
Date is =8/30/2026
Time=2:04*/
#include<stdio.h>
#include<conio.h>
int a=100,b,c,d,e,f,g,l,h;//gobal variable
void display();//concept of calling the function
void sum();
void multi();
void div();
void area();
void primenumber(int p,int i,int flag,int n);
int main(){
display();
sum();
multi();
div();
area();
return 0;
}
void display(){
    printf("Global Score:%d\n",a);
} 
void sum(){
    printf("enter the value of b:");
    scanf("%d",&b);
    printf("enter the value of c:");
    scanf("%d",&c);
    int sum=b+c;
    printf("the result is:%d\n",sum);
}
void multi(){
    printf("enter the value of d:");
    scanf("%d",&d);
    printf("enter the value of e:");
    scanf("%d",&e);
    int multi=d*e;
    printf("the result is :%d\n",multi);
}
void div(){
    printf("enter the value of f:");
    scanf("%d",&f);
    printf("enter the valur of g:");
    scanf("%d",&g);
    int division=f/g;
    printf("the result is :%d\n",division);
}
void area(){
    printf("enter the length of a rectangle:");
    scanf("%d",&l);
    printf("enter the height of a rectangle:");
    scanf("%d",&h);
    int areaofrectangle=l*h;
    printf("the area of the rectangle is:%d",areaofrectangle);
}
void prime(int p ,int i,int flag,int n){
printf("enter the number:");
scanf("%d",&p);//5
if(n<=1){
    flag=0;
}
else if( i=2,i<=n/2,i++){
    if
}

}

