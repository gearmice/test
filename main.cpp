#include "snack.h"


void playGame(void){
    char key = 'd';
while (snack.body[0].X >= 0 && snack.body[0].X <= wide && snack.body[0].Y >= 0 && snack.body[0].Y <= high){
    initUI();
    if (kbhit()){
    key = getch();
    }

    switch (key){
    case 'w': kx = 0; ky = -1;break;
    case 's': kx = 0; ky = +1;break; 
    case 'd': kx = +1; ky = 0;break;
    case 'a': kx = -1; ky = 0;break;
    default:break;
    }
    
for (size_t i = 1;i < snack.size;i++){
    if(snack.body[0].X == snack.body[i].X && snack.body[0].Y == snack.body[i].Y){
        return;
    }
}
if (snack.body[0].X == food.X && snack.body[0].Y == food.Y){
    initfood();
    snack.size++;
    score += 10;
}
for (size_t i = snack.size-1; i > 0;i--){
snack.body[i].X = snack.body[i - 1].X;
snack.body[i].Y = snack.body[i - 1].Y;
}
snack.body[0].X += kx;
snack.body[0].Y += ky;
Sleep(100);
}
return;
}

int main(void){
_kbhit();
srand(time(NULL));
initSnack();
initfood();
initUI();
playGame(); 
system("pause");
return 0;
}

void initSnack(void){
snack.size = 2;
snack.body[0].X = wide / 2;
snack.body[0].Y = high / 2;
snack.body[1].X = wide / 2 - 1;
snack.body[1].Y = high / 2;
return;
}

void initUI(void){
    COORD coord;
    coord.X = snack.body[0].X;
    coord.Y = snack.body[0].Y;
    for (size_t i = 0;i < snack.size;i++){
        coord.X = snack.body[i].X;
        coord.Y = snack.body[i].Y;
        SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE),coord);
        if (i == 0)
        putchar('@');
        else
        putchar('*');
    }
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE),coord);
    putchar(' ');

    coord.X = food.X;
    coord.Y = food.Y;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE),coord);
    putchar('#');
    coord.X = 0;
    coord.Y = high + 2 ;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE),coord);
    
    
}

void initfood(void){
food.X = rand() % wide;
food.Y = rand() % high;
return;
}
