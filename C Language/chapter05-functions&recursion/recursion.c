#include <stdio.h>
#include <conio.h>
#include<math.h>

// void printHW(int count){
//     if(count==0){
//         return;
//     }
// printf("Hello World\n");
// printHW(count-1);
// }




// Que-30 print sum of n natural numbers:-
// int sumN(int n){
//     if(n==1){
//         return 1;
//     }
//   int sum=0 ;
// sum = sumN(n-1)+n;

// }



// Que-31 factorial of n:-

// int factorial(int n){

//     if(n==1||n==0){
//         return 1;
//     }
//     int fact = 1;
//     fact = factorial(n-1)*n;
//     return fact;

// }



// Que-32 WAP to covert celcius to fahrenheit:-

// void tofaren(float temp){

//     temp = (temp*1.8)+32;
//     printf("temperature in fahrenheit : %f",temp);
// }




// Que-33 WAF to calculate percentage of a student from marks in science, Math & sanskrit

// void Percent(float a,float b,float c ){
//     float sum = a+b+c;
//     float percentage = sum/3;
//     printf("Your percentage is  : %f",percentage);
// }




//  Que-34 WAF to print n terms of the fibonacci squence:-

// int fibbonaci(int n){
//     if (n<=1)
//     {
//         return n;
//     }else{
//         return fibbonaci(n-1)+fibbonaci(n-2);
//     }

// }




//  Que-35 WAF to find sum of digits of a number:-

// int sumdigit(int num){
//     int sum = 0;
//     while (num!=0)
//     {
//         sum+= num%10;
//        num/=10;
//     }
//     printf("Sum is : %d\n",sum);
//     return 0;
// }



//  Que-36 WAF to find square root of a number:-

// double squroot(float n){
// if (n<1)
// {
//     return 0;
// }
// else if (n==0)
// {
//     return 0;
// }
// else{
//     return pow(n,0.5);
// }

// }



//  Que-37 WAF to print "Hot" or "Cold" Depending on the temperature user enters:-

// void hotcold(int temp)
// {

//     if (temp > 28)
//     {
//         printf("HOT");
//     }
//     else
//     {
//         printf("cold");
//     }
// }




//  Que-38 Make your own pow function:-

// int power(int number, int exp)
// {

//     if (exp < 1)
//     {
//         return 1;
//     }
//     else
//     {
//         int result = 1;
//         for (int i = 0; i < exp; i++)
//         {
//             result *= number;
//         }
//         return result;
//     }
// }



// Que-39 WAF to find the nth term of fibonacci:-

// int fibbonaci(int n){

//         if (n<=1)
//         {
//             return n;
//         }else{
//             return fibbonaci(n-1)+fibbonaci(n-2);
//         }
    
//     }

int main()
{

    //  Recursion:-

    // int count = 5;
    // printHW(count);

    // printf("%d",sumN(15));

    // printf("%d",factorial(5));

    // tofaren(30);

    // Percent(94,95,65);

    // fibbonaci:-
    // int n=10;
    // for (int i = 0; i < n; i++)
    // {
    //     printf("%d ",fibbonaci(i));
    // }

    // printf("\n");


    // Que- sum of digits
    // int n;
    // printf("Enter a number : ");
    // scanf("%d",&n);
    // sumdigit(n);

    // Que-square root
    // printf("%.3lf",squroot(2));

    // Que-
    // int temp;
    // printf("Enter the temperature : ");
    // scanf("%d",&temp);
    // hotcold(temp);


    // Que-power function
    // printf("%d",power(3,3));


    // Que-fibbonacci nth term:-
    // printf("%d",fibbonaci(6));
    


    return 0;
}