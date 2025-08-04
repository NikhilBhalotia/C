#include <conio.h>
#include <stdio.h>
#include <string.h>

// void printString(char arr[]){
//     for (int i = 0; arr[i] != '\0'; i++)
//     {
//         printf("%c",arr[i]);
//     }
//     printf(" ");

// }

// Que-49 :-

// int countLength(char arr[]){
//     int count=0;
//     for (int i = 0; arr[i] != '\0'; i++)
//         {
//             count++;
//         }
//         return count;
// }

// Que-52(slice function) :-

// void slice(char arr[],int n, int m){

//     char newarr[100];
//     for (int i = n, j=0; i <= m; i++,j++)
//     {
//        newarr[j]=arr[i];
//     }
//     printf("%s",newarr);
// }


//  Que-53 (count vowels):-

// int countVowel(char vow[]){
//     int count = 0;

//     for (int i = 0; vow[i] != '\0'; i++)
//     {
//         if (vow[i] == 'a' || vow[i] == 'e' || vow[i] == 'i' || vow[i] == 'o' || vow[i] == 'u')
//         {
//             count++;
//         }   
//     }
//     return count;
// }


//  Que-54 

// void checkChar(char name[],char ch){
//     for (int i = 0; name[i]!='\0'; i++)
//     {
//         if (ch==name[i])
//         {
//             printf("%c is present in %s",ch,name);
//             return;
//         }
//     }
//     printf("%c is not present in %s",ch,name);
// }



int main()
{

    // Strings: A character array terminated by a \0(null character):-

    // Initialising strings:
    // char name[]={'N','i','k','h','i','l','\0'};
    // char name2[]="Nikhil";
    // printf("%c",name2);

    // Que-47 Create a string firstName & lastName to store details of user & print all the characters using a loop:-

    // char firstName[] = "Nikhil";
    // char lastName[] = "Bhalotia";
    // printString(firstName);
    // printString(lastName);

    // String format specifier(%s):-

    // char name[]="";
    // printf("Enter your name : ");
    // scanf("%s",name);
    // printf("%s",name);

    //  Que-48 Ask the user to enter their Fullname & print it back to them:-

    // char fullName[50];
    // printf("Enter your full name : ");
    // scanf("%s",fullName); // scanf() cannot input multi-world strings with spaces
    // printf("%s",fullName);

    // Here gets()or fgets() and puts() come into picture:-

    // char name[20];
    // gets(name);
    // fgets(name,20,stdin); //fgets(string name,size of string,file)
    // puts(name); // puts() automatically adds new line

    // String using pointer:-

    // char *str="Hello World"; // store string in memory & the assigned address is stored in the char pointer 'str' and it can be reinitialized
    // puts(str);
    // str = "My world";
    // puts(str);

    // char name[] = "Some thing"; // it cannot be reinitialized.
    // puts(name);

    //  Que-49 WAP that inputs user's name & prints its length:-

    // char name[50];
    // gets(name);
    // printf("%d", countLength(name));

    //  Standard Library functions:- by including #include<string.h>

    // 1. strlen(): calculate the length of the string
    // char name[]="nikhil";
    // printf("%d",strlen(name));

    // 2. strcpy(newstr,oldstr): copies the value of oldStr into newStr

    // char oldStr[]="oldStr";
    // char newStr[]="newStr";
    // strcpy(newStr,oldStr);
    // puts(newStr);
    // puts(oldStr);

    // 3. strcat(str1,str2): concatenate first string with second string

    // char first[]="first";
    // char second[]="second";
    // strcat(first,second);
    // puts(first);
    // puts(second);

    //  4. strcmp(first,second): compare 2 strings & returns a value(ASCII), +ve means first>second, 0 means first=second, -ve means first<second :-

    // char str1[]="Str1";
    // char str2[]="str";
    // printf("%d",strcmp(str1,str2));

    //  Que-50 Take a string input from the user using %c :-

    // char str[100];
    // char ch;
    // int i=0;
    // while (ch != '\n')
    // {
    //     scanf("%c",&ch);
    //     str[i]=ch;
    //     i++;
    // }
    // str[i]='\0';
    // puts(str);

    // Que-51 Find the salted form of a password entered by the user if the salt is "123" & added at the end.

    // char password[100];
    // char salt[]="123";
    // gets(password);
    // puts(strcat(password,salt));

    //  Que-52 WAF named slice, which takes a string & returns a sliced string from index n to m.

    // char city[]="jaipur";
    // slice(city,3,5);

    //  Que-53 WAP to count the occurence of vowels in a string:-

    // char vow[] = "Today I Am Learning About The Strings";
   
    // printf("Count = %d", countVowel(vow));


    //  Que-54 Check if a given character is present in a string or not:-

    // char name[]="nikhil bhlotu";
    // char ch = 'a';
    // checkChar(name,ch);
    

    return 0;
}