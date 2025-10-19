#include <stdio.h>
int main(){
    char str[100];
    int vowels=0,consonant=0,i;

    printf("Enter a string:");
      scanf("%s",str);

    for(i=0; str[i]!=0;i++){
        if(str[i]=='a' || str[i]=='e' || str[i]=='i' || str[i]=='o' || str[i]=='u' ||
           str[i]=='A' || str[i]=='E' || str[i]=='I' || str[i]=='O' || str[i]=='U'){

        vowels++;
       } else{
            consonant++;
        }
           }
            printf("Vowels %d\n",vowels);
            printf("consonants %d\n",consonant);

    return 0;
    }
