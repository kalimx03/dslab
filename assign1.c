#include<stdio.h>

int main()
{
    int item, data[11], i, loc=0, k=1;

    printf("Enter the values in the array:");

    for(i=1; i<=10; i++)
        scanf("%d", &data[i]);

    printf("Enter value to be found:");
    scanf("%d", &item);

    while(loc==0 && k<=10)
    {
        if(item==data[k])
        {
            loc=k;
        }
        k++;
    }

    if(loc==0)
        printf("Search is unsuccessful");
    else
        printf("%d is the location of %d", loc, item);

    return 0;
}
/*Enter the values in the array:32
54
67
35
4
78
97
12
57
87
Enter value to be found:12
8 is the location of */
