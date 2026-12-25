#include <stdio.h>
#include <stdlib.h>

#include <stdio.h>
#include <stdlib.h>

int is_prime(int x){
  if (x != 2 && x != 3 && (x % 2 == 0 || x % 3 == 0 )){
    return 0 ;
  } else {
    return 1;
  }
}






int main() {
  char input[6];
  fgets(input, 6, stdin);

  int i, n;

  n = atoi(input);

  for (i = 2 ; i <= n ; i++) {
      if (is_prime(i)) {
          printf("%d is a prime number.\n", i);
      }
  }

  return 0;
}