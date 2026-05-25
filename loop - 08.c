#include<stdio.h>
int main ()
{
    int i;
    for(i=55; i<=155; i++)
    {
        if(i%7==0)
        {
            printf("The Integer Is Divisible By 7=%d\n",i);
        }
    }
    return 0;
}
