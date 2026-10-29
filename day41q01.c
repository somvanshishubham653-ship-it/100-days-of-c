#include <stdio.h>
int main(){
    char s[100];
    printf("Enter string: ");
    fgets(s,100,stdin);
    int c=0;
    while(s[c]!='\0' && s[c]!='\n') c++;
    printf("Length: %d",c);
    return 0;
}
