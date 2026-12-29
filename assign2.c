#include<stdio.h>
void main()
{
    int data[11],i,large,second;

    printf("Enter 10 elements:");
    for(i=1;i<=10;i++)
    scanf("%d",&data[i]);

    large=data[1];
    second=data[1];

    for(i=1;i<=10;i++)
    {
        if(data[i]>large)
        {
            second=large;
            large=data[i];
        }
        else if(data[i]>second && data[i]!=large)
        {
            second=data[i];
        }
    }

    printf("Largest number is %d",large);
    printf("\nSecond largest number is %d",second);
}
/*Enter 10 elements:21
34
56
67
34
67
89
99
60
45
Largest number is 99
Second largest number is 89

=== Code Exited With Errors ===*/
