#include<stdio.h>

int main()
{
    int a[2][2],b[2][2],c[2][2];
    int i,j;

    printf("Enter first matrix:\n");
    for(i=0;i<2;i++)
        for(j=0;j<2;j++)
            scanf("%d",&a[i][j]);

    printf("Enter second matrix:\n");
    for(i=0;i<2;i++)
        for(j=0;j<2;j++)
            scanf("%d",&b[i][j]);

    printf("Sum of matrices:\n");
    for(i=0;i<2;i++)
    {
        for(j=0;j<2;j++)
        {
            c[i][j]=a[i][j]+b[i][j];
            printf("%d ",c[i][j]);
        }
        printf("\n");
    }

    return 0;
}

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
