#include<stdio.h>
int main()
{
    char mysentence[100];
    printf("Enter your name:");
    //scanf("%s",&mysentence);
    scanf("%s[^\n]",&mysentence);
    printf("My name is : %s", mysentence);
}
