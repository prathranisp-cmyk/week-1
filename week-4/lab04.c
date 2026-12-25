#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define SIZE 5

// int sumArray(int arr[][3], int size){
//     int sum = 0 ;
//     for (int i = 0 ; i < size; i++){
//         sum += arr[i];
//     }
//     return sum;

// }
// int main()
// {
//     // int score[5] = {10, 20, 40, 90, 65};
//     // printf("score[2]= %d\n", score[2]);
//     // score[2] = 100;
//     // printf("score[2]= %d\n", score[-1]);

//     // int a[5] = {1, 2, 3, 4, 5};
//     // int b[5] = {1,2};
//     // int c[5] = {0};
//     // int d[] = {1, 2, 3};
//     // int e[5];
    
//     // int score[SIZE] = {0};
//     // int sum = 0 ;
//     // char line[100];


//     // for ( int i = 0; i < SIZE ; i++){ // sizeof return 20 เพราะมี 20 ไบต์ 5*4 = 20 หาร sizeof ชนิดข้อมูลออกไปจะได้ขนาดพอดี sizeof(score)/ sizeof(int)
//     //     fgets(line, 100, stdin);
//     //     score[i] = atoi(line);
//     // }
//     // sum = sumArray(score, SIZE);
//     // printf("sum = %d \n", sum);

//     // char line[100];
//     // fgets(line, 100, stdin);
//     // int len = strlen(line);
//     // if (len > 0 && line[len - 1] == "\n"){
//     //     line[len - 1] = '\0';
//     // }

//     // for (int i = 0 ; line[i != "\0" ]; i++){
//     //     printf("!%c!\n", line[i]);
//     // }
//     // printf("!%s!\n",line);

//     int table[2][3] = {
//         {1, 2, 3},
//         {4, 5, 6}
//     };
//     printf("%d\n", table[1][1]);
// }