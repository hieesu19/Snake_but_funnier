#include <stdio.h>
#include "mylib.h"
#include "xuly.h"

void rule(){
	SetColor(10);
    printf("                                                                    ____            \n");
    printf(" $$$$$    $$    $$     $$$     $$   $$   $$$$$$$$       @@@        |  o } __/       \n");
    printf("$$   $$   $$$   $$    $$ $$    $$  $$    $$            @   @       |____/  |        \n");
    printf(" $$       $$$$  $$    $   $    $$ $$     $$             @   @       @               \n");
    printf("   $$     $$ $$ $$    $   $    $$$$      $$$$$$$$        @   @      @               \n");
    printf("     $$   $$  $$$$    $$$$$    $$ $$     $$         @@    @   @     @               \n");
    printf("$$   $$   $$   $$$   $$   $$   $$  $$    $$        @  @   @    @   @                \n");
    printf(" $$$$$    $$    $$   $$   $$   $$   $$   $$$$$$$$  @   @@@      @@@                 \n");
    printf("                                                                      /ig: hieesu.19\n\n");SetColor(12);
    printf("======================== HUONG DAN CHOI GAME ===========================\n");
    SetColor(9);
    printf("$ trainee/author : CAO NGOC HIEU D24\n");
    SetColor(15);
    printf("$ moi tuong tac voi game deu duoc thuc hien thong qua ban phim\n");
    printf("  *khong can enter , tru truong hop chon SNAKE_COLOR\n\n");
    printf("$ 1. Start : bat dau game sau khi chon xong MAP, LEVEL, SNAKE_COLOR\n\n");
    printf("$ 2. Choose map : chon 1 trong 3 map de choi .\n");
    printf("                -Default_1 : .map co ban 1, co the di xuyen qua tuong \n");
    printf("                             .chi chet khi tu cham vao than ran\n");
    printf("                -Default_2 : .map co ban 2, khong the di xuyen qua tuong\n");
    printf("                             .chet khi tu cham vao than ran hoac cham vao tuong \n");
    printf("                -PLUS : .map co the di xuyen tuong , nhung co chuong ngai vat hinh \n");
    printf("                         dau + o giua map\n");
    printf("                        .chet khi tu cham vao than ran hoac cham vao chuong ngai vat\n\n");
    printf("$ 3. Choose level : chon 3 level tuong ung toc do CHAM/TRUNG BINH/NHANH \n\n");
    printf("$ 4. Choose snake's color : chon 1 trong 16 mau cho ran\n\n");
    printf("$ 5. Scoreboard : hien thi bang xep hang top 10 players co diem cao nhat\n");
    printf("                  *co the vao tim file scoreboard.txt xoa het roi SAVE de reset \n");
    printf("                   lai bang xep hang tu dau\n\n");
    printf("$ 6. How to play : dang doc =)) \n\n");
    printf("$ 7. Quit : just exit this gim bro\n");
    printf("\n\nNhan phim bat ky de doc tiep");
    getch();
    system("cls");
    SetColor(14);
    printf("\n\n");
    printf("$ game duoc cai tien, trong qua trinh choi ngoai food duoc tao ra se co them /vatpham (?) \n");
    printf("  duoc tao ra sau moi 10 giay\n\n");
    printf("$ vat pham HIEN TAI se random 6 hieu ung khac nhau. can be LUCKY or UNLUCKY\n\n");
    printf("$ muon biet /vatpham bao gom nhung thu gi, chi con cach trai nghiem game :> \n");
    printf("  *hoac la vao thang file xuly.h de doc code \n\n");
    printf("$ spoil : co /vatpham cong diem , va no cong diem dua vao LEVEL chung ta chon\n");
    printf("  *LEVEL cang CAO thi cong cang NHIEU \n\n");
    printf("$ game co the duoc UPDATE map, level, function, /vatpham neu ban than cam thay happy ...\n\n");
    SetColor(12);
    printf("====================================== END ====================================== \n");
    printf("\n");
    SetColor(15);
    printf("$ mong se pass training isp club \n");
    printf("$ mong se hoc hoi duoc nhieu thu tu\n");
    printf("$ mong game se duoc yeu thich\n");
    printf("$ mong se co co hoi update game hehe\n");

}