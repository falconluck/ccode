#include"file_option.h"
#include<stdio.h>
#include<string.h>
#define Max 20
void readFileByChar(char *content)
{
    printf("%s",content);
    int c;
    while((c=getchar())!=EOF)//ctrl+D
    {
        putchar(c);
    }
    printf("EOF= %d\n",c);
}
void readFileByLine(char *content)
{
    char read[Max];
    while(gets(read)!=NULL)
    {
        printf("%s\n",read);
    }
}