#include <stdio.h>
#include <stdlib.h>

int main(){

    char sticker_str[4], price_str[10] ;
    int sticker , used , discount;
    float price ;

    fgets(sticker_str, 4, stdin);

    fgets(price_str, 10 , stdin);

    sticker = atoi(sticker_str);
    price = atoi(price_str);

    if (sticker == 1){
        discount = 10;
        used = 1;
    } 
    else if (sticker == 2 ){
        discount = 15;
        used = 2;
    }
    else if (sticker >= 3 && sticker < 6){
        discount = 20;
        used = 3;
    }
    else if (sticker >= 6 && sticker < 9){
        discount = 30;
        used = 6;
    }
    else if(sticker == 9){
        discount = 40;
        used = 9;
    }

    printf("You get %d percents discount.\n", discount);
    printf("Total amount due is %.2f Baht.\n", price -(price*discount/100));
    printf("And you have %d stickers left.", sticker - used);


}