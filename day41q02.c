#include <stdio.h>
int main(){
    char s[100]; fgets(s,100,stdin);
    for(int i=0;s[i]!='\0' && s[i]!='\n';i++)
        printf("%c\n",s[i]);
    return 0;
}
