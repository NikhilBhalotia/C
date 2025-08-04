#include <stdio.h>
#include <conio.h>
#include <math.h>

//  Functions : block of code that performs a particular task
//  It can be used multiple times

// declarating & defining the function
// void printHello()
// {
//     printf("Hello\n");
// }

// declaration/prototype
// void goodBye();

// Que- print namaste if the person is indian and bonjour if france

// void NamasteBonjour(){
//     char country;
//     printf("Enter your country f for french, i for india: ");
//     scanf("%c",&country);
//     if (country=='i')
//     {
//         printf("Namaste!");
//     }
//     else if (country=='f')
//     {
//         printf("Bonjour");
//     }
//     else{
//         printf("Enter country among india or france");
//     }
// }

// Que- function takes number a,b and returns the sum

// int sum(int a,int b){
// return a+b;
// }

//  Que- function to print the table of n

// void printTable(int n){
//     for (int i = 1; i <= 10; i++)
//     {
//         printf("%d\n",n*i);
//     }

// }

//   changes to parameters in function don't change the values in the calling function:-

// void calPrice(int price){
//     price = price+100;
//     printf("parameter price = %d\n",price);
// }

//  Que-31 functions to calculate the area of square,rectangle & circle

float AreaSquare(float a)
{
    float area = a * a;
    return area;
}
float AreaRectangle(float b, float c)
{
    float area = b * c;
    return area;
}
float AreaCircle(float r)
{
    float area = 3.14 * r * r;
    return area;
}

int main()
{

    // printHello(); // calling the function
    // goodBye();

    // NamasteBonjour();

    // int x,y;
    // printf("Enter a value for x : ");
    // scanf("%d",&x);
    // printf("Enter a value for y : ");
    // scanf("%d",&y);
    // int su = sum(x,y);
    // printf("Sum = %d",su);

    // int a;
    // printf("Enter a number : ");
    // scanf("%d\n",&a);
    // printTable(a);

    //  changes to parameters in function don't change the values in the calling function

    // int price = 1000;
    // calPrice(price);
    // printf("argument price = %d",price);

    // Que-29 use library function to cal square of a given number by user

    // int n = 10;
    // printf("square of %d is %f",n,pow(n,2));



    // Que-31

    // float x=10;
    // float y=5;
    // float z=4;
    // float ra=7;
    

    // printf("Area of square : %f\n",AreaSquare(x));
    // printf("Area of rectangle : %f\n", AreaRectangle(y, z));
    // printf("Area of circle : %f\n", AreaCircle(ra));


    return 0;

}


// declarating & defining the function
// void goodBye()
// {
//     printf("good bye");
// }
