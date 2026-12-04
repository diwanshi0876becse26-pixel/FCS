#include <stdio.h>

int x=100;

void show()
{
    static int a=1;
    a++;
    printf("Static = %d\n",a);
}

int main()
{
    auto int b=10;
    register int c=20;
    extern int x;

    printf("Auto = %d\n",b);
    printf("Register = %d\n",c);
    printf("Extern = %d\n",x);

    show();
    show();

    return 0;
}
