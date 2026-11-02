#include <stdio.h>
#include <string.h>
int main(){
    char a[100],b[100];
    fgets(a,100,stdin); fgets(b,100,stdin);
    a[strcspn(a,"\n")]=0; b[strcspn(b,"\n")]=0;
    if(strlen(a)!=strlen(b)){ printf("Not Rotation"); return 0; }
    char temp[200]; strcpy(temp,a); strcat(temp,a);
    if(strstr(temp,b)) printf("Rotation");
    else printf("Not Rotation");
    return 0;
}