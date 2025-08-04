#pragma once 
#include <stdio.h>
#include <conio.h>
#include <time.h> 
#include "rule.h"
#include<stdlib.h>
#include "mylib.h"
#include <unistd.h>
#include<string.h>
#include <stdbool.h>


int snake_color = 10; //macdinh xanhlacay 
int cau_vong = 1;           
bool chedo_cauvong = false;


int chieu_dai_map ; 
int chieu_rong_map ;
int bonus = -1;

void choose(int *snake_speed , int  *current_map);
void nhapusername();
void giaodien1();
void game(int snake_speed , int current_map);
void map1();
void map2();
void map3();
void init_food(int snake_length, int snake_x[], int snake_y[], int *food_x, int *food_y, int current_map);
void luu_diem(const char *username, long long score);
void scoreboard();
void init_bonus(int *bonus_x, int *bonus_y, int snake_length, int snake_x[], int snake_y[], 
				int *food_x, int *food_y, int current_map,int *bonus);


bool check_game_over_map2( int x0 , int y0 );
bool check_game_over_map3(int x0, int y0) ;
bool check_ran_tu_huy( int snake_x[] , int snake_y[] , int snake_length );
bool check_trung_nhau(int snake_length , int snake_x[] , int snake_y[] , int x , int y);
bool check_map3(int x, int y);
bool eat_food(int snake_x[] , int snake_y[] , int food_x , int food_y);
bool check_bonus_trung_food(int bonus_x , int bonus_y , int food_x , int food_y);
bool eat_bonus(int snake_x[] , int snake_y[] , int *bonus_x , int *bonus_y);





char username[1000005];
void nhapusername(){
	SetColor(14);
	printf("============!!!!============\nVUI LONG NHAP USERNAME : ");
	
	//fgets( username , sizeof(username) , stdin); getchar(); cach nay ko hay vi` fgets doc ca xuong dong . motherfuk
	scanf("%[^\n]", username);
	SetColor(14);
	system("cls");
	printf(" HELLO, %s !!!\n\n",username);
}

void giaodien1(){
    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
    // mau vang
    SetConsoleTextAttribute(hConsole, FOREGROUND_GREEN | FOREGROUND_BLUE);
    // In khung
    printf("=================================================================================================\n");
    printf("|                                                                               ____            |\n");
    printf("|            $$$$$    $$    $$     $$$     $$   $$   $$$$$$$$       @@@        |  o } __/       |\n");
    printf("|           $$   $$   $$$   $$    $$ $$    $$  $$    $$            @   @       |____/  |        |\n");
    printf("|            $$       $$$$  $$    $   $    $$ $$     $$             @   @       @               |\n");
    printf("|              $$     $$ $$ $$    $   $    $$$$      $$$$$$$$        @   @      @               |\n");
    printf("|                $$   $$  $$$$    $$$$$    $$ $$     $$         @@    @   @     @               |\n");
    printf("|           $$   $$   $$   $$$   $$   $$   $$  $$    $$        @  @   @    @   @                |\n");
    printf("|            $$$$$    $$    $$   $$   $$   $$   $$   $$$$$$$$  @   @@@      @@@                 |\n");
    printf("|                                                                                 /ig: hieesu.19|\n");
    printf("|-----------------------------------------------------------------------------------------------|\n");
    //mautrang



    SetConsoleTextAttribute(hConsole, FOREGROUND_RED | FOREGROUND_GREEN | FOREGROUND_BLUE );
    SetColor(14);
    printf("\n\n1. Start\n");
    printf("2. Choose map\n");
    printf("3. Choose level\n");
    printf("4. Choose snake's color\n");
    printf("5. Scoreboard\n");    
    printf("6. How to play\n");
    printf("7. Quit\n");


}

void choose(int *snake_speed , int *current_map){
	printf("Chon bat ky tuy chon tu 1 den 7 : ");
	char choice;
	choice = getch();
	printf("%c\n", choice);
	switch(choice) {
		case '1' :
			system("cls");
			game(*snake_speed ,*current_map);
			break;
		case '2' :
			system("cls");
			printf("\n==========VUI LONG CHON MAP==========\n");
			printf("1. MAP 1 : DEFAULT_1\n");
			printf("2. MAP 2 : DEFAULT_2\n");
			printf("3. MAP 3 : PLUS\n");
			char map_choice;
			map_choice = _getch();
			switch(map_choice){
				case '1' :
					*current_map = 1 ;
					break;
				case '2' :
					*current_map = 2 ;
					break;
				case '3' :
					*current_map = 3 ;
					break;
			}
			printf("Nhan phim bat ky de quay lai\n");
            getch();
			system("cls");
			break;
		case '3' :
			system("cls");
			printf("\n==========VUI LONG CHON DO KHO CHO GAME==========\n");
			printf("1. De\n2. Trung binh\n3. Kho\n");
			char speed_choice;
			speed_choice = getch();
			switch(speed_choice){
				case '1' :
					*snake_speed = 150;
					break;
				case '2' :
					*snake_speed = 75;
					break;
				case '3' :
					*snake_speed = 30;
					break;	
			}
			printf("Nhan phim bat ky de quay lai\n");
            getch();
			system("cls");
			break;

case '4' :
            system("cls");
            printf("\n========== CHON MAU CHO RAN Zz  ==========\n");
            printf("Bang mau :\n");
            for(int i = 1; i <= 15 ; ++i){
                SetColor(i);
                printf("%d. SNAKE Zz\n" , i);
            }
            //rainbow__________hehe
            SetColor(15); printf("1");SetColor(14); printf("6");SetColor(13); printf(".");SetColor(15); printf(" "); 
            SetColor(12); printf("S");SetColor(11); printf("N");SetColor(10); printf("A");SetColor(9); printf("K");   
            SetColor(8); printf("E");SetColor(9); printf(" ");SetColor(8); printf("Z");SetColor(7); printf("z\n");  
            printf("Chon mau tu 1 --> 16 : ");

            int chon_mau ; scanf("%d" , &chon_mau);
            if (chon_mau >= 1 && chon_mau <= 15) {
                chedo_cauvong = false;  
                snake_color = chon_mau; 
                SetColor(14);
                printf("Da chon mau thanh cong\nNhan phim bat ki de quay lai\n");
            }else if(chon_mau == 16){
                chedo_cauvong = true;
                SetColor(14);
                printf("Da chon mau thanh cong\nNhan phim bat ki de quay lai\n");
            }else {
                chedo_cauvong = false;
                SetColor(14);   
                printf("Lua chon khong hop le\nMau mac dinh se la 10\n");
                snake_color = 10; 
            }
            getch();
            system("cls");
            break;           
		case '5':
		    system("cls");
		    scoreboard(); 
		    break;


		case '6' :
			system("cls");
			rule();
			printf("\n\nNhan phim bat ky de quay lai\n");
            getch();
            system("cls");
            break;

          

		case '7' :
			system("cls");
			printf("\nSEE YOU SOON <3");
			printf("\nBam phim bat ky de thoat game\n");
			exit(0);


		default: 
            printf("Lua chon khong hop le . Xin vui long thu lai\n");
            printf("Nhan phim bat ky de quay lai\n");
            getch();
            system("cls");
	}
}

void game(int speed, int current_map) {
	int *food_x = 0 , *food_y = 0 , *bonus_x = 0 , *bonus_y = 0 ;
	time_t lastSpawnTime = time(NULL);
    time_t currentTime;
    int check_bonus = 0 ; // mac dinh la 0 se khong co bonus nao , neu thanh 1 thi se co bonus
    int check_x2score = 0;
    int daonguoc = 0;
    int original_speed = speed ;
	long long score = 0;
    hideCursor();
    bool endgame = false;
    //chon map
    switch (current_map) {
        case 1:
            map1();
            break;
        case 2:
            map2();
            break;
        case 3:
            map3();
            break;
    }

    printf("\nBam ESC de thoat game.\n");
    // init snake
    int snake_length = 6;
    int snake_x[10000] = {25, 24, 23, 22 ,21 ,20}; //toa do x
    int snake_y[10000] = {10, 10, 10, 10 ,10 ,10}; //toa do y
    srand(time(NULL));
	init_food(snake_length, snake_x, snake_y, &food_x, &food_y, current_map); 
    int direction = 2; // 0_len, 1_xuong, 2_phai, 3_trai
    gotoXY(103, 11);
    SetColor(3);
    printf("SCORE:");
    gotoXY(103, 12);
    printf("%lld" , score);

    while (!endgame) {

        if(current_map == 2 && check_game_over_map2(snake_x[0], snake_y[0])){
        	endgame = true ;		
        	goto nextstep ;
        }
        if(current_map == 3 && check_game_over_map3(snake_x[0], snake_y[0])){
        	endgame = true ;
        	goto nextstep ;
        }

		if (eat_food(snake_x, snake_y, food_x, food_y)) {
		    snake_length++; 
			init_food(snake_length, snake_x, snake_y, &food_x, &food_y, current_map);
		    if(speed == 150 || speed == (int)150/3-1 || speed == 150*3) {
                if(check_x2score == 0) score +=100;
                else if(check_x2score == 1) score +=200;
            }    
		    else if(speed == 75 || speed == (int)75/3-1 || speed == 75*3){
                if(check_x2score == 0) score += 150;
                else if(check_x2score == 1) score +=300;
            }
		    else if(speed == 30 || speed == (int) 30/3-1 || speed == 30*3) {
                if(check_x2score == 0) score += 200;
                else if(check_x2score == 1) score +=400;
            }
            SetColor(3);
		    gotoXY(103,12); printf("%lld" , score);
		} else {
		    gotoXY(snake_x[snake_length - 1], snake_y[snake_length - 1]);
		    printf(" ");
		}
		

        // 1 gap doi toc do
        // 2 gap doi diem an dc
        // 3 cong diem theo do kho , 500/750/1000  -  de/trungbinh/kho
        // 4 dao nguoc movement :))))
        // 5 tru diem :))
        // 6 giam toc do   
		currentTime = time(NULL);
		if (difftime(currentTime, lastSpawnTime) >= 10) {
            check_bonus = 0 ;
            // gotoXY(120,10); printf("check_bonus luc vua init%d", check_bonus);
            init_bonus(&bonus_x , &bonus_y , snake_length , snake_x , snake_y , &food_x, &food_y , current_map , &bonus); 
            lastSpawnTime = currentTime; 

        }
        else if(eat_bonus(snake_x , snake_y , &bonus_x , &bonus_y)){
            lastSpawnTime = currentTime;
            check_bonus = 1 ;
            // gotoXY(120,9); printf("check_bonus luc vua eat%d", check_bonus);
            if(bonus == 1){
                // gotoXY(120,20); printf("toc do khi co bonuS%d", speed);
                speed = speed/3 -1 ;
                SetColor(13);
                gotoXY(103,5) ; printf("x3 SPEED !!");
   
            }
            else if(bonus == 2){
                check_x2score = 1;
                SetColor(12);
                gotoXY(103,5) ; printf("x2 SCORE_FOOD !!");
            }
            else if(bonus == 3){
                SetColor(11);
                gotoXY(103,5) ; printf("CONG DIEM !!");
                if(speed == 150) score += 500;
                else if(speed == 75) score += 750;
                else if(speed == 30) score += 1000;
                SetColor(3);
                gotoXY(103,12); printf("%lld" , score);
            }
            else if(bonus == 4){
                SetColor(10);
                gotoXY(103,5) ; printf("REVERSE MOVEMENT !!");
                daonguoc = 1;
            }
            else if(bonus == 5){
                SetColor(9);
                gotoXY(103,5) ; printf("TRU DIEM :)))");
                if(speed == 150) score -= 2000;
                else if(speed == 75) score -= 3500;
                else if(speed == 30) score -= 5000;
                SetColor(3);
                gotoXY(103,12); printf("%lld" , score);
            }
            else if(bonus == 6){
                SetColor(8);
                gotoXY(103,5) ; printf("SLOWWWWW !!");
                speed = speed*3 ; 
            }
        }
        if(check_bonus == 0) {
            speed = original_speed ;
            // gotoXY(120,22); printf("toc do SAU KHI HET BONUS%d", speed);
            check_x2score = 0;
            daonguoc = 0;
            gotoXY(103,5) ; printf("                                     ");
            }

       

        for (int i = snake_length - 1; i > 0; i--) {
            snake_x[i] = snake_x[i - 1];
            snake_y[i] = snake_y[i - 1];
        }

        
        if(current_map == 1 || current_map == 3){
	        if (direction == 0) 
	            snake_y[0] = (snake_y[0] == 1) ? chieu_rong_map : snake_y[0] - 1;
	        else if (direction == 1) 
	            snake_y[0] = (snake_y[0] == chieu_rong_map) ? 1 : snake_y[0] + 1;
	        else if (direction == 2) 
	            snake_x[0] = (snake_x[0] == chieu_dai_map) ? 1 : snake_x[0] + 1;
	        else if (direction == 3)
	            snake_x[0] = (snake_x[0] == 1) ? chieu_dai_map : snake_x[0] - 1;
    	}else if(current_map == 2){
  	        if (direction == 0) 
	            snake_y[0] = (snake_y[0] == 0) ? chieu_rong_map : snake_y[0] - 1;
	        else if (direction == 1) 
	            snake_y[0] = (snake_y[0] == chieu_rong_map+1) ? 1 : snake_y[0] + 1;
	        else if (direction == 2) 
	            snake_x[0] = (snake_x[0] == chieu_dai_map+1) ? 1 : snake_x[0] + 1;
	        else if (direction == 3)
	            snake_x[0] = (snake_x[0] == 0) ? chieu_dai_map : snake_x[0] - 1;
    	}
        //ve ran


        if (chedo_cauvong) {
            cau_vong++;                
            if (cau_vong > 15) {       
                cau_vong = 1;
            }
        }

        //cai dau b
        gotoXY(snake_x[0], snake_y[0]);
        SetColor(chedo_cauvong ? cau_vong : snake_color); 
        printf("0");
        //caithan
        for (int i = 1; i < snake_length; i++) {
            gotoXY(snake_x[i], snake_y[i]);
            SetColor(chedo_cauvong ? cau_vong : snake_color);
            printf("o");
        }

        //move
        if (_kbhit()) {
            char key = _getch();
            if(daonguoc == 0){
                if (key == 'w' && direction != 1) direction = 0;
                else if (key == 's' && direction != 0) direction = 1;
                else if (key == 'd' && direction != 3) direction = 2;
                else if (key == 'a' && direction != 2) direction = 3;
                else if (key == 27) {
                    system("cls");
                    break;
                }
            }
            else if(daonguoc == 1){
                if (key == 's' && direction != 1) direction = 0;
                else if (key == 'w' && direction != 0) direction = 1;
                else if (key == 'a' && direction != 3) direction = 2;
                else if (key == 'd' && direction != 2) direction = 3;
                else if (key == 27) {
                    system("cls");
                    break;
                }    
            }
        }
        if (check_ran_tu_huy(snake_x, snake_y, snake_length)) {
   		 	endgame = true;
		}

		nextstep :
		if (endgame) {
		    gotoXY(0, chieu_rong_map + 2);
		    printf("GAME OVER!\n");
		    luu_diem(username, score); 
		    printf("Nhan phim bat ky de quay lai\n");
		    _getch();
		    system("cls");
		    break;
		}

        


        Sleep(speed); 
    }
}


void map1(){
	printf("===================================================================================================\n"); //99
    printf("|                                                                                                 |\n");
    for (int i = 0; i < 22; i++) {
    printf("|                                                                                                 |\n");
    }
    printf("===================================================================================================\n");
    chieu_dai_map = 97  ; chieu_rong_map = 23 ;
}



void map2(){
	printf("===================================================================================================\n"); //99
    printf("|                                                                                                 |\n");
    for (int i = 0; i < 22; i++) {
    printf("|                                                                                                 |\n");
    }
    printf("===================================================================================================\n");
    chieu_dai_map = 97  ; chieu_rong_map = 23 ;
}
bool check_game_over_map2(int x0, int y0) {
    if (y0 <= 0 || y0 > chieu_rong_map) return true; // 
    if (x0 <= 0 || x0 > chieu_dai_map) return true; // 
    return false;
}




void map3(){
    printf("===================================================================================================\n"); //99
    for (int i = 0; i < 11; i++) {
    printf("|                                                |                                                |\n");
    }
    printf("|||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||\n");
    for (int i = 0; i < 11; i++) {
    printf("|                                                |                                                |\n");
    }
    printf("===================================================================================================\n");
    chieu_dai_map = 97  ; chieu_rong_map = 23 ;
}
bool check_game_over_map3(int x0, int y0) {
    if (y0 == 12 || x0 == 49 ) return true; 
    return false;
}


bool check_ran_tu_huy( int snake_x[] , int snake_y[] , int snake_length){
	for(int i = 1 ; i <= snake_length ; ++i){
		if( (snake_x[0] == snake_x[i]) && (snake_y[0] == snake_y[i]) ) return true ;
	}
	return false ;
}



void init_food(int snake_length, int snake_x[], int snake_y[], int *food_x, int *food_y, int current_map) {
    do {
        *food_x = rand() % (chieu_dai_map - 1 + 1) + 1;
        *food_y = rand() % (chieu_rong_map - 1 + 1) + 1;
    } while (check_trung_nhau(snake_length, snake_x, snake_y, *food_x, *food_y) || 
             (current_map == 3 && check_map3(*food_x, *food_y)));

    gotoXY(*food_x, *food_y);
    SetColor(11);
    printf("$");
}
bool check_trung_nhau(int snake_length , int snake_x[] , int snake_y[] , int x , int y){
	for(int i = 0 ; i < snake_length ; ++i){
		if((snake_x[i] == x) && (snake_y[i] == y)) return true;
	}
	return false ;
}


bool eat_food(int snake_x[] , int snake_y[] , int food_x , int food_y){
	if(snake_x[0] == food_x && snake_y[0] == food_y) return true ;
	return false ;
}

bool check_map3(int x, int y) {
    //kiem tra thuc an nam trung vao chuong ngai vat map3
    if (x == 49 || y == 12) {
        return true;
    }
    return false;
}

void luu_diem(const char *username, long long score) {
    FILE *file = fopen("scoreboard.txt", "a"); 
    if (file == NULL) {
        printf("Khon the mo file de luu diem.\n");
        return;
    }
    fprintf(file, "%s: %lld\n", username, score); 
    fclose(file); 
}

void scoreboard() {
    FILE *file = fopen("scoreboard.txt", "r");
    if (file == NULL) {
        printf("Khong co bang diem nao duoc luu\n");
        return;
    }

    //doc du lieu vao mang ten nguoi choi va diem so
    char usernames[1000][1000]; // mang chua ten nguoi choi
    long long scores[1000];     // mang chua diem so 
    int count = 0; // so luong ng choi doc tu file

    // doc ten nguoi choi va diem so tu file
    while (fscanf(file, "%999[^:]: %lld\n", usernames[count], &scores[count]) == 2) {
        count++;
    }
    fclose(file);
    // sap xep mang theo thu tu giam dan cua diem so
    for (int i = 0; i < count - 1; i++) {
        for (int j = i + 1; j < count; j++) {
            if (scores[i] < scores[j]) {
                // hoan doi diem so
                long long temp_score = scores[i];
                scores[i] = scores[j];
                scores[j] = temp_score;

                // hoan doi ten nguoi choi
                char temp_username[1000];
                strcpy(temp_username, usernames[i]);
                strcpy(usernames[i], usernames[j]);
                strcpy(usernames[j], temp_username);
            }
        }
    }

    // n ra top 10 players
    printf("========== TOP 10 SCOREBOARD ==========\n");
    for (int i = 0; i < count && i < 10; i++) {
        printf("%d. %s: %lld\n", i + 1, usernames[i], scores[i]);
    }

    printf("\nNhan phim bat ky de quay lai\n");
    _getch();
    system("cls");
}

//bonus khong duco trung vao food ,ran , map;

bool check_bonus_trung_food(int bonus_x , int bonus_y , int food_x , int food_y){
	if(bonus_x == food_x && bonus_y == food_y) return true;
	return false;
}

void init_bonus(int *bonus_x, int *bonus_y, int snake_length, int snake_x[], int snake_y[], 
				int *food_x, int *food_y, int current_map , int *bonus){
    if (*bonus_x != 0 && *bonus_y != 0) {
        gotoXY(*bonus_x, *bonus_y);  
        printf(" ");  
    }
    do {
		*bonus_x = rand() % (chieu_dai_map + 1 - 1) + 1;
		*bonus_y = rand() % (chieu_rong_map + 1 - 1) + 1;
    } while (check_trung_nhau(snake_length, snake_x, snake_y, *bonus_x, *bonus_y) || 
             (current_map == 3 && check_map3(*bonus_x, *bonus_y)) || check_bonus_trung_food(*bonus_x , *bonus_y , *food_x ,*food_y));
	gotoXY(*bonus_x , *bonus_y);
	*bonus = rand() % (6 + 1 -1) + 1;
	if(*bonus==1){SetColor(12);printf("?");}
	if(*bonus==2){SetColor(12);printf("?");}
	if(*bonus==3){SetColor(12);printf("?");}
	if(*bonus==4){SetColor(12);printf("?");}
    if(*bonus==5){SetColor(12);printf("?");}
    if(*bonus==6){SetColor(12);printf("?");}
    if(*bonus==7){SetColor(12);printf("?");}

}

bool eat_bonus(int snake_x[] , int snake_y[] , int *bonus_x , int *bonus_y){
	if(snake_x[0] == *bonus_x && snake_y[0] == *bonus_y) {*bonus_x = -1 ; *bonus_y = -1 ;return true ;}
	return false ;
}