#include<stdio.h>
#include<stdlib.h>

int main()
{
    int arr[5], max, i;
    for (i = 0; i <5 ; i++)
    {
        scanf("%d", &arr[i]);

    }
    max = arr[0];
    for (i = 1; i <5 ; i++)
    {
        
        if (arr[i]> max)
        {
            max = arr[i];
        }
        
    }
    printf("%d", max);
    printf("jgjfudfg")
    ;
    return 0;
}