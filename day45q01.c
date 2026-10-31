#include <stdio.h>
int main(){
    char s[100],ch;
    fgets(s,100,stdin);
    printf("Enter char: ");
    scanf("%c",&ch);
    int c=0;
    for(int i=0;s[i]!='\0';i++) if(s[i]==ch) c++;
    printf("Frequency: %d",c);
    return 0;
}
