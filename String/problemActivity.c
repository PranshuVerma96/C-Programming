#include<stdio.h>
struct StroredItem {
  char booktitile [20];
  char authorname [30];
  int price;
};

int main(){
  struct StroredItem s1;
  printf("Enter the booktitile\n");
  scanf("%19s",s1.booktitile);
  
  printf("Enter the author name \n");
  scanf("%29s",s1.authorname);

  printf("Enter the price ");
  scanf("%d",&s1.price);

  printf("\n--Book Details--\n");
  printf("%s\n",s1.booktitile);

  printf("%s\n",s1.authorname);
  printf("%d",s1.price);

  return 0;
}
