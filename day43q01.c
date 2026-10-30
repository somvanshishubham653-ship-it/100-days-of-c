#include <stdio.h>
int main(){
    char s[100]; fgets(s,100,stdin);
    int len=0;
    while(s[len]!='\0' && s[len]!='\n') len++;
    for(int i=len-1;i>=0;i--) printf("%c",s[i]);
    return 0;
}
