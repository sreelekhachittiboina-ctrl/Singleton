#include<stdio.h>
void main(){
   /*char arr[]="HELLO WORLD" ;
   char newArr=(sizeof(char));
   int i;
   for(i=0;arr[i]!='\0';i++){
    char letter = arr[i];
    if(letter>='a' && letter<='z')
    newArr[i] = letter-'a'+'A';
    else
    newArr[i] = letter;
    newArr[i]='\0';
   printf("original : %s\n",arr);
   printf("upper case: %s\n",newArr);
   }*/
   char s[] = "sreelekha";
   for(int i=0;s[i]!='\0';i++){
      if(s[i] >= 'a'  && s[i] <= 'z')
     s[i]=s[i]-32; 
     else if (s[i] >= 'A' && s[i] <= 'Z')
     s[i]=s[i]+32;
   }
    printf("%s",&s[0]);
  
}