#include <stdio.h>
#include <math.h>

int a = 100;
int add(int a, int b) // ฟังก์ชั่นโปรโตไทป์
{
  int result = a + b ;
  return result;
} // สร้างฟังก์ชั่น add

void printLine(int a); //พารามิเตอร์

int factorial(int n){
 if( n <= 1 ) {
    return 1 ;
 } 
  return n * factorial(n-1) ;
}

int main()
{
    int a = 3;
    int x = add(a,4); // อาร์กิวเม้น
    printf("a = %d, x = %d\n", a , x);
    printf("%d\n",factorial(30));
}

void printLine(int a){
    int i , n ;
    for(int i = 0; i , n; i++){
        printf("-");
    }
    printf("\n");
}