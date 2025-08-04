#include<stdio.h>
#include<conio.h>

int main()
{
    // int age;
    // printf("Enter your age :");
    // scanf("%d",&age);
    // printf("The age is %d\n",age);
    // printf("The age address is %d",&age);

    // char name;
    // printf("Enter your name : ");
    // scanf("%c",&name);
    // printf("Your name is : %c",name);


    char name[20];
    printf("Enter your name : ");
    scanf("%S",name); // &name is optional in string
    printf("Your name is : %S",name);


    

    return 0;
}