#include <stdio.h>
#include <string.h>
int main()
{
    char i[25];
    int  A;
    printf("ENter your password");
    scanf("%s",i);
    A=strlen(i);
    if(A>=8)
    {
        printf("Good Password");
    }
    else
    {
        printf("Not a Good password ");
    }
    return 0;

}