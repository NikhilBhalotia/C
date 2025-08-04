#include <stdio.h>
#include <math.h>
#include <conio.h>
// POINTERS: A variable that stores the memory address of another variable

// pointers in function call:-

// 1. call by value:-

// void square(int n)
// {
//     n = n * n;
//     printf("square  = %d\n", n);
// }

// 2. call by reference:-

// void _square(int * n)
// {
//     *n = (*n) * (*n);
//     printf("square  = %d\n", *n);
// }

// Que-38 Swap function declaration:-

// void swap(int *a, int *b){
//     int temp = *a;
//     *a=*b;
//     *b=temp;
// }

//  Que-39 Will the address output be same:-

// void printAddress(int n){
//     printf("%d",&n);
// }

//  Que-40 WAF to calculate the sum,avg and product of 2 numbers. print the average in the main function:-

// void sumAvgPro(int a,int b, int *avg){
//     int sum = (a)+(b);
//     int pro = (a)*(b);
//     *avg = ((a)+(b))/2;
//     printf("Sum = %d\n",sum);
//     printf("Product = %d\n",pro);

// }

// Problems:-
// 1. WAP to find the maximum number between two numbers using pointer:-

// void maxNum(int *a,int *b){
//     if (*a>*b)
//     {
//         printf("%d is greater than %d\n",*a,*b);
//     }
//     else
//     {
//         printf("%d is greater than %d\n",*b,*a);
//     }

// }

//  3. WAP to print all letters in english alphabet using a pointer:-

int main()
{

    //  * -> value at address
    //  & -> address of

    // int a = 10;
    // int *ptr = &a;
    // printf("%d\n",*ptr);
    // printf("%p\n",ptr);
    // a =20;
    // printf("%d\n",*ptr);
    // printf("%p\n",ptr);

    // char ch ='a';
    // char *ptr = &ch;

    // printing values
    // printf("%c\n",*ptr);
    // printf("%c\n",*(&ch));

    // printing address
    // printf("%p\n",ptr);
    // printf("%p\n",&ch);
    // printf("%p\n",&ptr);

    //  Que-36

    // int *ptr;
    // int x;

    // ptr = &x;
    // *ptr =0;
    // printf("x = %d\n",x);
    // printf("*ptr = %d\n",*ptr);

    // *ptr+=5;
    // printf("x = %d\n",x);
    // printf("*ptr = %d\n",*ptr);

    // (*ptr)++;
    // printf("x = %d\n",x);
    // printf("*ptr = %d\n",*ptr);

    // *ptr++;
    // printf("x = %d\n",x);
    // printf("*ptr = %d\n",*ptr);

    //  pointer to pointer: a variable that stores the address of another pointer

    // int a = 5;
    // int *ptr =&a;
    // int **ptrr = &ptr;

    // printing values :-

    // printf("%d\n",a);
    // printf("%d\n",*ptr);
    // printf("%d\n",**ptrr);

    // printing addresses : -

    // printf("%p\n",&a);
    // printf("%p\n",ptr);
    // printf("%p\n",&ptr);
    // printf("%p\n",ptrr);
    // printf("%p\n",*ptrr);

    //  Pointers in Function Call :-

    // 1. call by value
    // int num1 = 5;
    // square(num1);
    // printf("number  = %d\n",num1);

    // 2. call by reference
    // int num = 5;
    // _square(&num);
    // printf("number  = %d\n",num);

    // Que-38 swap 2 numbers a&b:-

    // int aa = 10;
    // int bb = 20;
    // swap(&aa,&bb);
    // printf("aa = %d and bb = %d",aa,bb);

    // Que-39 will the address output be same:-

    // int n =4;
    // printf("%d\n",&n);
    // printAddress(n);

    //  Que-40 WAF to calculate the sum,avg and product of 2 numbers. print the average in the main function:-

    // int x = 4;
    // int y = 5;
    // int avg;
    // sumAvgPro(x,y,&avg);
    // printf("Average = %d",avg);

    // Problems:-
    // 1. WAP to find the maximum number between two numbers using pointer:-

    // int x = 10;
    // int y = 12;
    // maxNum(&x,&y);

    // 2. WAP to print the elements of an array in reverse order:-

    // int array[5] = {1,4,5,8,10};
    // for (int i = 4; i >=0; i--)
    // {
    //     printf("%d\n",array[i]);
    // }

    //  3. WAP to print all letters in english alphabet using a pointer:-

    // char a[27];
    // char *ptr;
    // ptr = a;
    // for (int i = 0; i <= 25; i++)
    // {
    //     *ptr = i + 'A';
    //     ptr++;
    // }
    // ptr = a;
    // for (int i = 0; i <= 25; i++)
    // {
    //     printf("%c\n", *ptr);
    //     ptr++;
    // }

    return 0;
}