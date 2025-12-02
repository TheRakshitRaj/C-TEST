#include <stdio.h>
int main (){
  int a = 23 ;
  int b = 44 ;

  a = a^b ;
  b = a^b ;
  a = a^b ;

  printf("value of a %d",a);
  printf("value of b %d",b);
    return 0 ;
}