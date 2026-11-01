#include <stdio.h>
int main(){
    char s[200],longest[100],word[100];
    fgets(s,200,stdin);
    int max=0,j=0;
    for(int i=0;;i++){
        if(s[i]==' '||s[i]=='\n'||s[i]=='\0'){
            word[j]='\0';
            if(j>max){ max=j; for(int k=0;k<=j;k++) longest[k]=word[k]; }
            j=0;
            if(s[i]=='\n'||s[i]=='\0') break;
        } else word[j++]=s[i];
    }
    printf("%s",longest);
    return 0;
}
