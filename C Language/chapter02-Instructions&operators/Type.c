#include<stdio.h>
int main(){

    //  vaild Type declaration:

    // int a =10;
    // int b = a;
    // int c = b+1;
    // int d = 2,e;
    // e=10;
    // printf("a = %d\n",a);
    // printf("b = %d\n",b);
    // printf("c = %d\n",c);
    // printf("d = %d\n",d);
    // printf("e = %d\n",e);

    // int A,B,C;
    // A=B=C=1;

    // printf("%d",A);
    // printf("%d",B);
    // printf("%d",C);


    // Invalid Type declaration:

    // int oldAge =20;
    //  cannot use the variable before declaration
    // int newAge = oldAge + years;
    // int years =2;

    //  cannot use and decalration parallely

    // int num1=num2=num3=10;



    //  Type conversion :
    // printf("%f",2*25.0);

    // Que 

    // int a = (int)1.99999;
    // printf("%d",a);


    // Topic: Operator precedence :-
    // precedence () then /,*,%  then +,- then =
    // associativity is left to right for same precendence

    // int a = 4*10/2+3;
    // printf("%d",a);

    //  Que on precedence

    int a = 5*2-2*3;  // 4
    int b = 5*2/2*3;  // 15
    int c = 5*(2/2)*3; // 15
    int d = 5+2/2*3;  // 8

    printf("%d\n",a);
    printf("%d\n",b);
    printf("%d\n",c);
    printf("%d\n",d);

    
    return 0;
}