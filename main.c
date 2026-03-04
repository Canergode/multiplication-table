#include <stdio.h>
#include <stdlib.h>

int main()
{
    int number,i;

    // Get number from user
    printf("Enter a number:\n");
    scanf("%d",&number);

    // Print multiplication table from 1 to 10
    for(i=1;i<=10;i++)
    {
        printf("%d*%d=%d\n",number,i,number*i);
    }
    return 0;
}
