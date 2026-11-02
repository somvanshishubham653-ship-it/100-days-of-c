#include <stdio.h>
int main(){
    char s[200]; fgets(s,200,stdin);
    int start=0;
    for(int i=0;;i++){
        if(s[i]==' '||s[i]=='\n'||s[i]=='\0'){
            for(int j=i-1;j>=start;j--) printf("%c",s[j]);
            if(s[i]==' ') printf(" ");
            else break;
            start=i+1;
        }
    }
    return 0;
}
