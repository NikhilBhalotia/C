#include <stdio.h>

//  Array is the collection of similar data types stored at contiguous memory locations.

//  Array as function Argument:-
// void printNumber(int arr[],int n);
// void printNumbers(int *arr,int n);

//  Que-42 WAF to count the number of odd numbers in an array:-

// void countOdd(int arr[],int n){

//     int count = 0;
//     for (int i = 0; i < n; i++)
//     {
//         if (arr[i]%2!=0)
//         {
//             count=count+1;
//         }

//     }
//     printf("Count = %d",count);

// }

//  Que-44 write a function to reverse an array:-

// void reverseArr(int arr[],int n){
//     for (int i = n; i >=0; i--)
//     {
//         printf("%d\n",arr[i]);
//     }

// }

// void arrReverse(int arr[], int n)
// {
//     for (int i = 0; i < n/2; i++)
//     {
//         int first = arr[i];
//         arr[i] = arr[n-i-1];
//         arr[n-i-1] = first;
//     }

// }
// void printarr(int arr[],int n){
//     for (int i = 0; i < n; i++)
//     {
//         printf("%d\n",arr[i]);
//     }
// }

int main()
// {

    // array syntax: int marks[3]={1,3,10};

    // int marks[3]={90,87,65};
    // char alpha[3];
    // printf("Enter a value : ");
    // scanf("%c", &alpha[0]);                    // taking input in array
    // printf("Value at index 0 = %c", alpha[0]); // printing value in array

    // Que-41 WAP to enter price of 3 items & print their final cost with gst:-

    // int price[3];
    // printf("Enter price of item 1st : ");
    // scanf("%d",&price[0]);
    // printf("Enter price of item 2nd : ");
    // scanf("%d",&price[1]);
    // printf("Enter price of item 3rd : ");
    // scanf("%d",&price[2]);
    // int gst1 = price[0]+price[0]*.18;
    // int gst2 = price[1]+price[1]*.18;
    // int gst3 = price[2]+price[2]*.18;
    // printf("price of item 1 with gst = %d\n",gst1);
    // printf("price of item 2 with gst = %d\n",gst2);
    // printf("price of item 3 with gst = %d\n",gst3);

    // Pointer Arithmetic: pointer can be incremented(++) and decremented(--):-

    // int age[] = {20,10};
    // int *ptr = age;
    // printf("%d\n",*ptr);
    // printf("%d\n",ptr);
    // ptr=age;
    // ptr++;
    // printf("%d\n",*ptr);
    // printf("%d\n",ptr);
    // ptr--;
    // printf("%d\n",*ptr);
    // printf("%d\n",ptr);

    //  case-2:-

    // float price =20;
    // float *ptr = &price;
    // printf("%d\n",ptr);
    // ptr++;
    // printf("%d\n",ptr);

    //  case-3 :-

    // char price ='b';
    // char *ptr = &price;
    // printf("%d\n",ptr);
    // ptr++;
    // printf("%d\n",ptr);

    // We can also compare 2 pointers and also subtract one pointer from another:-

    // int age1 =20;
    // int age2 = 24;
    // int *ptr1 = &age1;
    // int *ptr2 = &age2;
    // printf("difference = %d\n",ptr1-ptr2);
    // printf("comparision = %d\n",ptr1==ptr2);

    //  array as pointer :-

    // int arr[]={20,13,18};
    // int *ptr = &arr[0]; //both statements are same
    // int *ptr = arr;
    // printf("%d",*ptr);

    //  Traverse an array :-
    // int aadhaar[5];
    // int *ptr = &aadhaar[0];

    // input:-

    // for (int i = 0; i < 5; i++)
    // {
    //     printf("%d index : ",i);
    //     scanf("%d",(ptr+i));
    //     // scanf("%d",&aadhaar[i]); // can be used for input
    // }

    // output:-

    // for (int i = 0; i < 5; i++)
    // {

    //     printf("%d\n",*(ptr+i));
    //     // printf("%d\n",aadhaar[i]); // can be used for output
    // }

    // Arrays as function argument:-
    // int arr[]={2,4,6,8};
    // printNumber(arr,4);
    // printNumbers(arr,4);

    //  Multidimensional Arrays:-

    // a. 2D Array:-

    // int marks[2][3] ={{90,89,75},{95,94,91}};
    // for (int i = 0; i < 2; i++)
    // {
    //     for (int j = 0; j < 3; j++)
    //     {
    //         printf("At index %d %d = %d\n",i,j,marks[i][j]);
    //     }

    // }

    // Que-42 WAF to count the number of odd numbers in an array:-

    // int arr[]={1,2,3,4,5,6,7,8,9,10,11,13,15};
    // countOdd(arr,13);

    // Que-43
    // int arr[]={1,2,3,4,5};
    // printf("%d\n",*(arr+2));
    // printf("%d\n",*(arr+5));

    // Que-44
    // int arr[]={1,2,3,4,5};
    // reverseArr(arr,7);
    // arrReverse(arr,5);
    // printarr(arr,5);

    // Que-45 WAP to store the first n fibonacci numbers:-

    // int n;
    // printf("Enter n : ");
    // scanf("%d",&n);

    // int fib[n];
    // fib[0]=0;
    // fib[1]=1;
    // printf("%d\n",fib[0]);
    // printf("%d\n",fib[1]);
    // for (int i = 2; i < n; i++)
    // {
    //     fib[i] = fib[i-1]+fib[i-2];
    //     printf("%d\n",fib[i]);
    // }

    // Que-46 Create a 2D array, storing the tables of 2&3:-

    // int table[2][10];
    // for (int i = 0; i < 2; i++)
    // {
    //     for (int j = 0; j < 10; j++)
    //     {
    //         if (i==0)
    //         {
    //             table[i][j]=2*(j+1);
    //         }
    //         else
    //         {
    //             table[i][j]=3*(j+1);
    //         }
    //         printf("%d\t",table[i][j]);
    //     }
    //     printf("\n");
    // }

    // Que-In an array of numbers, find how many times does a number x occurs:-

    // int arr[15] = {2, 3, 5, 17, 47, 2, 1, 4, 5, 7, 10, 4, 2, 34, 2};
    // int x;
    // printf("Enter a number : ");
    // scanf("%d", &x);
    // int count = 0;
    // for (int i = 0; i < 15; i++)
    // {
    //     if (arr[i]==x)
    //     {
    //         count++;
    //     }
    // }
    // printf("Count = %d",count);

    // Que-WAP to print the largest number in an array:-

    // int arr[]={1,5,3,10,6,11,15,18,4};
    // int max=0;
    // for (int i = 0; i < 9; i++)
    // {
    //     if (arr[i]>arr[i-1])
    //     {
    //         max=arr[i];

    //     }
    // }
    // printf("MAX = %d",max);

    // Que- WAP to insert an element at the end of an array:-

//     int size =4;
//     int arr[size];
//     int n;
//     for (int i = 0; i < size; i++)
//     {
//         printf("Enter an elemenr for array : ");

//         scanf("%d", &arr[i]);
//     }
//     for (int i = 0; i < size; i++)
//     {
//         printf("%d\n", arr[i]);
//     }
//     printf("Enter an element to insert at the end of array  : ");
//     scanf("%d",&n);
//     arr[size]=n;
//     size++;
//     for (int i = 0; i < size; i++)
//     {
//         printf("%d\n", arr[i]);
//     }





//     return 0;
// }




// void printNumber(int arr[], int n){
//     for (int i = 0; i < n; i++)
//     {
//         printf("%d\t",arr[i]);
//     }
// }

//  using pointers:

// void printNumbers(int *arr, int n){
//     for (int i = 0; i < n; i++)
//     {
//         printf("%d\t",arr[i]);
//     }
// }