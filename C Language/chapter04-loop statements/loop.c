#include <stdio.h>
#include <conio.h>

int main(){

    // 1. for loop:-

    //  1 to 10
    // for (int i = 0; i <= 10; i++)
    // {
    //     printf("%d\n",i);
    // }

    // // 10 to 1
    // for (int i = 10; i >= 1; i--)
    // {
    //     printf("%d\n",i);
    // }

    //  increment & decrement operator:
    // i++(post increment) - first use, then increase

    // int i = 1;
    // printf("%d\n",i++);
    // printf("%d\n",i);

    // ++i(pre increment) - first increase, then use

    // int j =1;
    // printf("%d\n",++j);
    // printf("%d\n",i);

    //  iterator can be of any data type:-

    // for (char i = 'a'; i <='z'; i++)
    // {
    //     printf("%c \n",i);
    // }

    // for (float j=1;j<=10;j++){
    //     printf("%f\n",j);
    // }

    //  2. While loop :-

    // int i=1;
    // while (i<=10)
    // {
    //     printf("%d\n",i);
    //     i++;
    // }

    //  Que- print numbers from 0 to n, n is given by the user
    // int num;
    // printf("Enter the number : ");
    // scanf("%d",&num);
    // int i = 0;
    // while (i<=num)
    // {
    //     printf("%d\n",i);
    //     i++;
    // }

    //  3. do-while loop :-

    // int i=5;
    // do
    // {
    //   printf("%d\n",i);
    //   i++;
    // } while (i<6);

    //  Que- print the sum of first n natural numbers, also print them in reverse

    // int n;
    // printf("Enter the value of n : ");
    // scanf("%d",&n);
    // int sum =0;
    // int i = 1;
    // do
    // {
    //     sum+=i;
    //     i++;

    // } while (i<=n);
    // printf("%d\n",sum);

    // int j=n;

    // do
    // {
    //     printf("%d\n",j);
    //     j--;
    // } while (j>=1);

    //  Que- print the table of a number input by the user:-

    // int a;
    // printf("Enter the value of a : ");
    // scanf("%d",&a);
    // int i=1;
    // do
    // {
    //     printf("%d\n",i*a);
    //     i++;
    // } while (i<=10);

    //  break and continue statement

    //  1. break:-

    // for (int i = 0; i < 15; i++)
    // {

    //     if (i==7)
    //     {
    //         break;
    //     }

    //     printf("%d\n",i);
    // }

    //  2. continue:-

    // for (int i = 0; i < 15; i++)
    // {

    //     if (i==7)
    //     {
    //         continue;
    //     }

    //     printf("%d\n",i);
    // }

    //  Que- take input from the user until user enters the odd number

    // int num;

    // do
    // {
    //     printf("Enter a even number : ");
    //     scanf("%d",&num);
    //     printf("%d\n",num);
    //     if ((num%2)!=0){
    //         break;
    //     }

    // } while (1);

    // printf("Thank you");

    //  Que-18 keep taking input from user until user enters a number which is multiple of 7:-

    // do
    // {
    //     int n;
    //     printf("Enter a number : ");
    //     scanf("%d", &n);
    //     if (n % 7 == 0)
    //     {
    //         break;
    //     }
    // } while (1);
    // printf("Finish");

    //  2. continue statement:-

    // for (int i = 0; i <= 10; i++)
    // {
    //     if (i==6)
    //     {
    //         continue;
    //     }
    //     printf("%d\n",i);

    // }

    //  Que-20 print all odd numbers from 5 to 50:-

    // int count =0;
    // for (int i = 5; i <=50; i++)
    // {
    //     if(i%2==0){
    //         continue;
    //     }
    //     printf("%d\n",i);

    // }

    //  Que-21 calculate the factorial of a number:-

    // int n;
    // printf("Enter a number : ");
    // scanf("%d\n",&n);
    // int fact = 1;
    // for (int i = 1; i <= n; i++)
    // {
    //     fact = fact*i;
    // }

    // printf("%d",fact);

    //  Que-22 print the reverse of a table of a number n:-

    // int n;
    // printf("Enter a number : ");
    // scanf("%d\n", &n);
    // for (int i = 10; i >= 1; i--)
    // {
    //     printf("%d\n", n * i);
    // }

    // Que-23 calculate the sum of numbers between 5 and 50;
    int count =0;
    for (int i = 5; i <=50; i++)
    {
    count = count + i;

    }
    printf("%d",count);

    return 0;
}