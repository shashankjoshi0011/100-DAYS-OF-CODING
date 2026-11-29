#include<stdio.h>
int main(){
    char a[4]={'u','p','e','s'};
     char b[5]={'u','p','e','s','\0'};
    char c[4]="upes";
    char d[5]="upes\0";
    char e[]="upes";
    char f[]="upes\0";
    printf("a=%s\n",a);
    printf("b=%s\n",b);
    printf("c=%s\n",c);
    printf("d=%s\n",d);
    printf("e=%s\n",e);
    printf("f=%s\n",f);
    if(a[4]=='\0')
    {
        printf("a[4] is null\n");
    }
    else
    {
        printf("a[4] is not null\n");
    }
    if(b[5]=='\0')
    {
        printf("b[5] is null\n");
    }
    else
    {
        printf("b[5] is not null\n");
    }
    if(c[3]=='\0')
    {
        printf("c[3] is null\n");
    }
    else
    {
        printf("c[3] is not null\n");
    }
    if(d[4]=='\0')
    {
        printf("d[4] is null\n");
    }
    else
    {
        printf("d[4] is not null\n");
    }
    if(e[4]=='\0')
    {
        printf("e[4] is null\n");
    }
    else
    {
        printf("e[4] is not null\n");
    }
    if(f[4]=='\0')
    {
        printf("f[4] is null\n");
    }
    else
    {
        printf("f[4] is not null\n");
    }
    return 0;
}