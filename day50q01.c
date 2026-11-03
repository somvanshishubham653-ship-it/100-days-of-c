#include <stdio.h>
int main(){
    char d[20]; fgets(d,20,stdin);
    char *m[]={"Jan","Feb","Mar","Apr","May","Jun","Jul","Aug","Sep","Oct","Nov","Dec"};
    int mon=(d[3]-'0')*10+(d[4]-'0');
    printf("%c%c-%s-%c%c%c%c",d[0],d[1],m[mon-1],d[6],d[7],d[8],d[9]);
    return 0;
}