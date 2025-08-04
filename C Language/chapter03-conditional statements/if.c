#include <stdio.h>
#include <conio.h>
#include <math.h>

int main()
{
    // 1.  if-else statements:-

    // int age;
    // printf("Enter your age : ");
    // scanf("%d",&age);
    // if(age>18){
    //     printf("You are adult\n");
    // }

    //  else is not compulsury also curly braces
    // else{
    //     printf("you are under age\n");
    // }
    // printf("End");

    // 2. else-if ladder :-

    // float percent;
    // printf("Enter your percentage  : ");
    // scanf("%f",&percent);
    // if (percent>=90&&percent<=100)
    // {
    //     printf("A grade");
    // }
    // else if (percent>=80&&percent<90)
    // {
    //     printf("B grade");
    // }
    // else if (percent>=70&&percent<80)
    // {
    //     printf("C grade");
    // }
    // else if (percent>=60&&percent<70)
    // {
    //     printf("D grade");
    // }
    // else if (percent>=35&&percent<60)
    // {
    //     printf("E grade");
    // }
    // else if (percent>100||percent<0)
    // {
    //     printf("Enter a valid input between 0 to 100");
    // }
    // else{
    //     printf("Fail");
    // }

    // 3. nested if :-

    // int number = -10;
    // if (number>0)
    // {
    //     printf("number is positive\n");
    //     if (number%2==0)
    //     {
    //         printf("number is even\n");
    //     }
    //     else{
    //         printf("number is odd\n");
    //     }

    // }else{
    //     printf("number is negative\n");
    //     if (number%2==0)
    //     {
    //         printf("number is even\n");
    //     }
    //     else{
    //         printf("number is odd\n");
    //     }
    // }

    //  4. Ternary conditional operators:-

    // int a = 12;
    // int b = 13;
    // a>b?printf("a is greater"):printf("b is greater");

    // int age =17;
    // age>=18?printf("you are adult"):printf("you are teen");

    //  5. switch conditional operator:-

    //  nested switch are allowed

    // int toss = 1;
    // int runs = 2;

    // switch (toss)
    // {
    // case 1:
    //     printf("RCB will win the toss\n");
    //     switch(runs){
    //         case 1:printf("RCB will score 250 runs\n");
    //         break;
    //         case 2:printf("RCB will score 200 runs\n");
    //         break;
    //         default:printf("I don't know!!\n");
    //     }
    //     break;

    // case 2:
    //     printf("RR will win the toss\n");
    //     switch(runs){
    //         case 1:printf("RR will score 200 runs\n");
    //         break;
    //         case 2:printf("RR will score 180 runs\n");
    //         break;
    //         default:printf("I don't know!!\n");
    //     }
    //     break;

    // default:
    // printf("No worries");
    // }

    // Que- WAP to check if a student is pass or fail

    // int marks;
    // printf("Enter your marks : ");
    // scanf("%d",&marks);

    // if (marks>30&&marks<=100)
    // {
    //     printf("pass");
    // }

    // else if (marks>100||marks<0)
    // {
    //    printf("Enter vaild marks");
    // }

    // else
    // {
    //     printf("fail");
    // }

    // using ternary:-
    // marks>=0&&marks<=100?(marks>30?printf("PASS"):printf("fail")):printf("Enter valid marks");

    //  parctice que 11:-

    // int x = 1;

    // if(x=0){
    //     printf("x is equal to 1");
    // }else{
    //     printf("x is not equal to 1");
    // }

    // Que- check if the character entered is upper case or not

    // char ch;
    // printf("Enter a character : ");
    // scanf("%c",&ch);

    // if(ch>='A'&&ch<='Z'){
    //     printf("Uppercase character");
    // }
    // else if (ch>='a'&&ch<='z')
    // {
    //     printf("lowercase");
    // }

    // else{
    //     printf("Not a English letter");
    // }

    //  Que- check if a number is armstrong number or not:-

    // int num;
    // printf("Enter the number : ");
    // scanf("%d",num);
    

    

    //  Que- check if a number is natural number or not:-

    // int num =-10;
    // if(num>=1){
    //     printf("Natural number");
    // }else{
    //     printf("not a natural number");
    // }







    return 0;
}