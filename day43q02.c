#include <stdio.h>
int main(){
    char s[100]; fgets(s,100,stdin);
    int len=0;
    while(s[len]!='\0' && s[len]!='\n') len++;
    int flag=1;
    for(int i=0;i<len/2;i++)
        if(s[i]!=s[len-1-i]) flag=0;
    if(flag) printf("Palindrome");
    else printf("Not Palindrome");
    return 0;
}
