#include<stdio.h>
enum payment {
  Success = 1,
  Faild = 2,
  Process = 3

};
int main(){
  enum payment paymentStatus;

  if(paymentStatus = 'Success'){
    printf("payment sucessfuly");
  }
  else if(paymentStatus = "Faild"){
    printf("payment failed");
  }
  else{
    printf("Payment Failed");
  }

}