#include <stdio.h>
int main(){
    char s[100],r[100]; fgets(s,100,stdin);
    int j=0;
    for(int i=0;s[i]!='\0';i++){
        char ch=s[i];
        if(!(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'||ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U'))
            r[j++]=ch;
    }
    r[j]='\0'; printf("%s",r);
    return 0;
}
