#include"test.h"
#include<stdio.h>

void test_file()
{
    int a=0;
    int asize=sizeof(a);
    float b=0.010032076565;
    int bsize=sizeof(b);
    double c=0.111;
    int csize=sizeof(c);
    long d=100;
    int dsize=sizeof(d);
    printf("hello world!\n");
    printf("a = %d\nsizeof(a) = %d\n",a,asize);
    printf("b = %4.3f\nsizeof(b) = %d\n",b,bsize);//保留两位小数
    printf("c = %f\nsizeof(c) = %d\n",c,csize);
    printf("d = %ld\nsizeof(d) = %d\n",d,dsize);
}