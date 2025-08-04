#include <conio.h>
#include <stdio.h>
#include <ctype.h>

int main()
{

    //  Control Instructions:

    //  a. Sequence control
    //  b. desision control -> if-else
    //  c. Loop Control -> for loop,while loop , do while loop
    //  d. Case Control -> switch case

    //  Relational operators:

    // printf("%d\n",3==2);
    // printf("%d\n",3!=2);
    // printf("%d\n",3>=2);
    // printf("%d\n",3>2);
    // printf("%d\n",3<=2);

    //  Logical operators:

    // printf("%d\n",3>2&&3<2);
    // printf("%d\n",3>2||3<2);
    // printf("%d\n",!3<2);

    //  assignment operators:

    //  int a = 1;
    //  int b =3;
    //  a+=b;
    //  printf("%d",a);

    // Que - WAP to check if anumber is divisible by 2 or not

    // int a = 5;
    // printf("%d",a%2==0);

    // Que: number divisible by 2 or not

    // int a =23;
    // printf("%d",a%2==0);

    // These are valid or not

    // int a =8^8;
    // printf("%d",a);
    // int x;int y=x;
    // int x,y=x; // this is invalid
    // char stars='**';  // this is invalid

    //  practice que

    // int sunday =1;
    // int snowing = 1;
    // printf("%d\n",sunday&&snowing);

    // int monday =1;
    // int rain = 1;
    // printf("%d\n",monday||rain);

    // int a =10;
    // printf("%d\n",a>9&&a<100);

    //  Que1- WAP to print average of three numbers

    // int a = 45;
    // int b = 18;
    // int c = 7;
    // float average = (a+b+c)/3.0;
    // printf("%f",average);

    //  Que2- WAP to check if given character is digit or not

    // char naam = '1';
    // if(isdigit(naam)){
    //     printf("The character is digit");
    // }
    // else{
    //     printf("The character is not a digit");
    // }

    //  Que3- WAP to print the smallest number among a,b,c

    // int a;
    // int b;
    // int c;
    // printf("Enter a : ");
    // scanf("%d",&a);
    // printf("Enter b : ");
    // scanf("%d",&b);
    // printf("Enter c : ");
    // scanf("%d",&c);

    // if(a>b&&a>c){
    //     printf("%d is greater than %d & %d",a,b,c);
    // }
    // else if(b>a&&b>c){
    //     printf("%d is greater than %d & %d",b,a,c);

    // }
    // else{
    //     printf("%d is greater than %d & %d",c,a,b);

    // }

    //  nested if-else

    //  Que max of three numbers

    // int a = 15;
    // int b = 27;
    // int c = 23;

    // if (a > b)
    // {
    //     if (a > c)
    //     {
    //         printf("a is MAX");
    //     }
    //     else
    //     {
    //         printf("c is MAX");
    //     }
    // }
    // else{
    //     if (b>c)
    //     {
    //         printf("b is MAX");
    //     }
    //     else{
    //         printf("c is MAX");

    //     }

    // }

    //  max of four numbers

    // int a = 10;
    // int b = 17;
    // int c = 18;
    // int d = 12;

    // if (a>b)
    // {
    //     if (a>c)
    //     {
    //         if (a>d)
    //         {
    //             printf("a is max");
    //         }
    //         else{
    //             printf("d is max");
    //         }

    //     }
    //     else{
    //         if (c>d)
    //         {
    //             printf("c is max");
    //         }
    //         else{
    //             printf("d is max");
    //         }

    //     }

    // }
    // else{
    //     if (b>c)
    //     {
    //         if(b>d){
    //             printf("b is max");
    //         }
    //         else{
    //             printf("d is max");
    //         }
    //     }
    //     else{
    //         if (c>d)
    //         {
    //             printf("c is max");
    //         }

    //         else
    //         {
    //             printf("d is max");
    //         }

    //     }

    // }

    //  only-if :-
    
    // int a = 10;
    // int max = a;
    // int b = 7;
    // int c = 113;
    // int d = 18;

    // if (b > max)
    // {
    //     max = b;
    // }
    // if(c>max){
    //     max=c;
    // }
    // if(d>max){
    //     max=d;
    // }
    // printf("%d",max);


    //  Que- check if year is leap year or not

    // int year;
    // printf("Enter a valid year :");
    // scanf("%d",&year);

    // if(year%4==0){
    //     printf("%d is a leap year",year);
    // }
    // else{
    //     printf("%d is not a leap year",year);
    // }


    //  conditional operator:
    // int a = 5;
    // int b = 10;

    // a>b?printf("a is greater"):printf("b is greater");


    //  Switch case

    return 0;
}