#include <stdio.h>
int main(){
    char s[100]; fgets(s,100,stdin);
    s[strcspn(s,"\n")]=0;
    int last=-1;
    for(int i=0;s[i]!='\0';i++) if(s[i]==' ') last=i;
    printf("%c. ",s[0]);
    for(int i=0;s[i]!='\0';i++)
        if(s[i]==' '&&i<last) printf("%c. ",s[i+1]);
    printf("%s",s+last+1);
    return 0;
}
