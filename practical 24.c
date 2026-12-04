#include <stdio.h>

int main()
{
    int a[5],i,total=0;
    float avg;
    int max,min;

    printf("Enter 5 marks: ");
    for(i=0;i<5;i++)
    {
        scanf("%d",&a[i]);
        total+=a[i];
    }

    max=min=a[0];

    for(i=1;i<5;i++)
    {
        if(a[i]>max) max=a[i];
        if(a[i]<min) min=a[i];
    }

    avg=total/5.0;

    printf("Total = %d\n",total);
    printf("Average = %.2f\n",avg);
    printf("Highest = %d\n",max);
    printf("Lowest = %d\n",min);

    return 0;
}
