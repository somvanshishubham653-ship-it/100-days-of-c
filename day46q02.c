#include <stdio.h>
int main(){
    char s[100]; fgets(s,100,stdin);
    int freq[26]={0};
    for(int i=0;s[i]!='\0';i++){
        if(s[i]>='a'&&s[i]<='z'){
            freq[s[i]-'a']++;
            if(freq[s[i]-'a']==2){ printf("%c",s[i]); return 0; }
        }
    }
    printf("No repeating");
    return 0;
}