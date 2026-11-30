#include<stdio.h>
#include<string.h>
int main(){
  char name[] = "pranshu";
  char lastname [] = " Verma";

  char newStr[30];
 strcpy(newStr,name);
 strcat(newStr,lastname);
  printf("%s\n", newStr);

  strlwr(newStr);
  printf("%s\n",newStr);

  strupr(newStr);
  printf("%s\n",newStr);

  // reverse the string
  strrev(newStr);
  printf("%s",newStr);
}
