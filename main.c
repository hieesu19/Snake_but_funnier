#include <stdio.h>
#include <windows.h>
#include "xuly.h"
#include "mylib.h"

int current_map = 1;

int main() {
//giaodiengame
    system("mode con: cols=160 lines=40");
    int snake_speed = 150; 
    nhapusername();
    while(1){
        giaodien1();
        choose(&snake_speed , &current_map);
    }

    return 0;
}

