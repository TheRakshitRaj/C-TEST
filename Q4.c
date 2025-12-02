#include <stdio.h>

int main() {

  char str[] = "Hello";
  int length = 0;
  int start = 0;
  int end;
  char temp;

  while (str[length] != '\0') {
    length++;
  }

  end = length - 1;

  while (start < end) {
    temp = str[start];
    str[start] = str[end];
    str[end] = temp;
    start++;
    end--;
  }

  printf("Reversed string: %s\n", str);

  return 0;
}