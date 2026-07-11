#ifndef __SNACK_H__
#define __SNACK_H__

#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <math.h>
#include <time.h>
#include<windows.h>
#include <conio.h>

#define wide 60
#define high 20

struct BODY{
    int X;
    int Y;
};

struct SNACK{
    struct BODY body[wide*high];
    int size; 
} snack;

struct food
{
    int X;
    int Y;
} food;

int score = 0;
int kx = 0;
int ky = 0;

void initSnack(void);
void initfood(void);
void initUI(void);

#endif