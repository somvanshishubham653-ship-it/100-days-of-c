#include <stdio.h>
int main(){
    char a[100],b[100];
    fgets(a,100,stdin); fgets(b,100,stdin);
    int f1[26]={0},f2[26]={0};
    for(int i=0;a[i]!='\0'&&a[i]!='\n';i++) f1[a[i]-'a']++;
    for(int i=0;b[i]!='\0'&&b[i]!='\n';i++) f2[b[i]-'a']++;
    for(int i=0;i<26;i++) if(f1[i]!=f2[i]){ printf("Not Anagram"); return 0; }
    printf("Anagram");
    return 0;
}
