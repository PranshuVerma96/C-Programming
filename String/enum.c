#include<stdio.h>
enum trafficLight {
  RED,
  GREEN,
  YELLOW
};

int main(){
  enum trafficLight signal =  RED;

  if(signal == RED){
    printf("Stop");
  }
  else if(signal == YELLOW){
    printf("Wait");

  }
  else{
    printf("Go");
  }
}
