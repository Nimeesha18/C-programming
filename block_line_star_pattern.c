#include<stdio.h>
void main()
{
   int block=3;
   int line=4;
   int stars=5;
   int x=0,a;
    for(int i=0;i<block;i++)
        {
            a=0;
            for(int j=0;j<line-i;j++)
                {
                    for(int k=0;k<stars;k++)
                        {
                            printf("*");
                            x++;
                            a++;
                        }
                    printf("\n");
                }
            printf("total is %d \n",a);
            printf("--------------------\n");
        }
    printf("total:%d",x);
}
