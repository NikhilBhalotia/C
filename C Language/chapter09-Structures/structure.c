#include<stdio.h>
#include<conio.h>
#include<string.h>

// syntax:

//  1. declaration:
struct student{
    char *name;
    // char name[100];
    int roll;
    float cgpa;
};


//  Que-55:

// struct studentData
// {
//     char *name;
//     int roll;
//     float cgpa;
// };

//  passing structure to function:

//  1. call by value:-
// void printfunction(struct student s1){
//     printf("Name = %s",s1.name);
// }

//  2. call by reference:-
// void printfunction(struct student *ptr){
//     printf("Name = %s",ptr->name);
// }


//  typedef Keyword : Used to create alias(nikname) for data types.

// typedef struct ComputerEngineeringStudent{

//     char name[100];
//     int roll;
// }ces;

//  Que-56:-
// typedef struct address
//     {
//         int houseNo;
//         int blockNo;
//         char city[100];
//         char state[100];
//     }ad;


//     void printaddress(struct address ad){

//         printf("address is : %d, %d, %s, %s\n",ad.houseNo,ad.blockNo,ad.city,ad.state);
//     }


//  Que-57

// struct vector
// {
//     int x;
//     int y;
// };
// int sumVector(struct vector v1,struct vector v2, struct vector sum){
 
//     sum.x = v1.x+v2.x;
//     sum.y = v1.y+v2.y;
//     printf("%d ",sum.x);
//     printf("%d",sum.y);
//     return 0;
// }


//  Que-58 
// struct complex{

//     int real;
//     int img;
// };


//  Que-60 :

// typedef struct BankAccountInformation
// {
//     char Holdername[100];
//     char location[100];
//     long long int AccountNumber;
//     char Type[100];

// }bai;


//  Que-61:-

// typedef struct collegeInfo
// {
//     char name[100];
//     char role[100];
//     char branch[100];
// }ci;



void main(){

    // Structure: a collection of values of different data types.

    // 2. create a variable s1:
    // struct student s1;

    //  3. assign values to the parameters:
    // s1.roll=320;
    // s1.cgpa=8.9;
    // s1.name="nikhil";

    // s1.name[100]="nikhil"; ---> this is not valid

    // printf("%s\n",s1.name);
    // printf("%d\n",s1.roll);
    // printf("%2f\n",s1.cgpa);

    //  structures are stored in contiguous memory location.


    //  Que-55 WAP to store the data of 3 students

    // struct studentData s1;
    // s1.name ="Nikhil";
    // s1.roll = 320;
    // s1.cgpa = 8.9;

    // struct studentData s2;
    // s2.name ="Ayush";
    // s2.roll = 297;
    // s2.cgpa = 7.9;

    // struct studentData s3;
    // s3.name ="Kuldeep";
    // s3.roll = 294;
    // s3.cgpa = 7.5;

    // printf("%s",s1.name);


    //  Array of Structures :-
    
    // struct student IT[100];
    // IT[0].roll=69;
    // IT[0].cgpa=6.9;
    // IT[0].name="hemau";
    // printf("%d\n",IT[0].roll);
    // printf("%f\n",IT[0].cgpa);
    // printf("%s\n",IT[0].name);

    //  Initializing structures:-
    // struct student s1 ={"nikhil",320,10};
    // struct student s2 ={"papa",4141,10.1};
    // struct student s3 ={0};
    // printf("%s\n",s1.name);
    // printf("%s\n",s3.name);


    //  Pointers to Structurs :-

    // struct student s1;
    // s1.name ="Nikhil";
    // s1.roll = 320;
    // s1.cgpa = 8.9;

    // struct student *ptr = &s1;
    // printf("%s\n",(*ptr).name);

    // Using Arrow operator:
    // printf("%s\n",ptr->name);

    // Passing structure to function:
    // printfunction(s1);


    //  typedef keword:-
    // ces s1;
    // s1.roll=320;
    // strcpy(s1.name,"Nikhil");
    // printf("%s\n",s1.name);
    // printf("%d\n",s1.roll);


    //  Que-56 Enter address(house no,block,city,state) of 5 people:-

    // ad adds[5];

    // input
    // printf("Enter info for person 1 : ");
    // scanf("%d",&adds[0].houseNo);
    // scanf("%d",&adds[0].blockNo);
    // scanf("%s",adds[0].city);
    // scanf("%s",adds[0].state);

    // printaddress(adds[0]);


    //  Que-57 create a structure to store vectors. than make a function to return sum of 2 vectors:-

//     struct vector v1 = {5,10};
//     struct vector v2 = {15,110};
//     struct vector sum = {};
//    sumVector(v1,v2,sum);


//  Que-58 Create a structure to store complex numbers(use arrow operators):-

// struct complex num1 = {5,8};
// struct complex *ptr = &num1;
// printf("%d\n",ptr->real);
// printf("%d\n",ptr->img);

//  Que-60 Make a structure to store the bank account info of a customer of ABC bank. Also, make an alias for it :-

// bai s1 = {"Nikhil","jaipur",2531134038700,"saving"};

// printf("%d\n",s1.AccountNumber);
// printf("%s\n",s1.Holdername);
// printf("%s\n",s1.location);


//  Que-60 Make a system that can store information of all students, teachers & staff of your college in the form of structures.

// ci students[100] = {"nikhil","student","computer science"};
// ci teachers[100] = {"sonam","teacher","electrical"};
// printf("%s",students[1].name);
// printf("Enter your name : ");
// scanf("%s",students[2].name);
// printf("Enter your role : ");
// scanf("%s",students[2].role);
// printf("Enter your branch : ");
// scanf("%s",students[2].branch);
// printf("%s",students[2].name);






    
    



}
