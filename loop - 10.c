#include<stdio.h>
int main()
{
    int i;
    for (i=5; i<=105; i++)
    {
        if(i>25)
        {
            break;
        }
        printf("%d\n",i);
    }
    return 0;
}
