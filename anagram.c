#include <stdio.h>
#include <string.h>

int anagram(char s[], char t[]){
    int freq[26]={0};
    if(strlen(s)!=strlen(t)){
        return 0;
    }
    for (int i=0; s[i]!='\0'; i++){
        freq[s[i]-'a']++; //suppose b then b-a=1, so freq[1] gets incremented
        freq[t[i]-'a']--; // here it gets decremented, so if the freq of every letter is same in both s and t, then 0
    }
    for(int i=0;i<26;i++){
        if(freq[i]!=0){
            return 0;
        }
    }
    return 1;
}

int main(){
    char s[100],t[100];
    printf("enter first word\n");
    scanf("%s",s);
    printf("enter second word\n");
    scanf("%s",t);
    if(anagram(s,t)){
        printf("true\n");
    }
    else{
        printf("false\n");
    }
    return 0;
}