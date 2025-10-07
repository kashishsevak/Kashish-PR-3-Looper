#include<stdio.h>

int main()
{
    int num,digit=0;

    printf("Enter any number: ");
    scanf("%d",&num);

    while(num !=0)
    {
        digit++;
        num /=10;
    }

    printf("Number of digit in number are: %d",digit);

    return 0;
}