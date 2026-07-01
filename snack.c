#include <stdio.h>
#include <conio.h>
#include <stdlib.h>
#include <time.h>
#define colm 50
#define row 20
#define foods 10
#define wools 10

char board[colm * row];
int isGameOver = 0;
void fill_board(){
    for(int y=0;y<row;y++){
        for(int x=0;x<colm;x++){
            if(x==0||y==0||x==colm-1||y==row-1){
                board[y*colm +x]='#';
            }else{
                board[y*colm +x]=' ';
            }
        }
    }
}
void clear_screen(){
    system("cls");
}
void print_board(){
    clear_screen();
    for(int y=0;y<row;y++){
        for(int x=0;x<colm;x++){
            putch(board[y*colm +x]);
        }
        putch('\n');
    }
}

#define SNAKE_MAX_LEN 256
struct  SnakePart{
   int x,y;
};
struct Snake{
  int length;
  struct SnakePart part[SNAKE_MAX_LEN];
};
struct Snake snake;

struct Food{
int x,y;
int consumed;
};
struct Food food[foods];

struct Wool{
    int z,c;
    int woolin;
};
struct Wool wool[wools];

void draw_snake(){
// board[snakeY*colm +snakeX] ='@';
 for(int i=snake.length-1;i>0;i--){
    board[snake.part[i].y*colm + snake.part[i].x]='*';
 }
 board[snake.part[0].y*colm + snake.part[0].x]='@';
}
void move_snake(int deltaX, int deltaY){
    for(int i=snake.length-1;i>0;i--){
    snake.part[i]= snake.part[i-1];
    }
    snake.part[0].x+=deltaX;
    snake.part[0].y+=deltaY;
}

void read_keyboard(){
 int ch = getch();
 switch (ch){
 case 'w':move_snake(0,-1);break;
 case 's':move_snake(0,1);break;
 case 'a':move_snake(-1,0);break;
 case 'd':move_snake(1,0);break;
 case 'q':isGameOver=1;break;
 default:
    break;
 }
}
void drow_food(){
    for(int i=0;i<foods;i++){
        if(!food[i].consumed){
           board[food[i].y*colm +food[i].x]='+';
        }
    }
    for(int i=0;i<wools;i++){
        if(!wool[i].woolin){
            board[wool[i].c*colm +wool[i].z]='|';
        }
    }
}
void setup_food(){
   for(int i=0;i<foods;i++){
     food[i].x=1+rand()%(colm-2);
     food[i].y=1+rand()%(row-2);
     food[i].consumed=0;
   }
   for(int i=0;i<wools;i++){
    wool[i].c=1+rand()%(colm-2);
    wool[i].z=1+rand()%(row-2);
    wool[i].woolin=0;
   }
}

void setup_snake(){
    snake.length =1;
    snake.part[0].x=1+rand()%(colm-2);
    snake.part[0].y=1+rand()%(row-2);
}
void game_rules(){
   for(int i=0;i<foods;i++){
     if(!food[i].consumed){
        if(food[i].x == snake.part[0].x &&
           food[i].y == snake.part[0].y){
              food[i].consumed=1;
              snake.length++;
           }
     }
   }
   if(snake.part[0].x==0||snake.part[0].x==colm-1||
      snake.part[0].y==0||snake.part[0].y==row-1 ||
       snake.part[0].x==wool[0].c||snake.part[0].y==wool[0].z){
        isGameOver =1;
      }
   /*for(int i=0;i<snake.length;i++){
    if(snake.part[0].x==snake.part[i].x &&
       snake.part[0].y==snake.part[i].y){
        isGameOver =0;
    }
   }*/ 
}
int main(int argc,char **argv){
    srand(time(0));
    
    setup_snake();
    setup_food();
    while (!isGameOver){
    fill_board();
    drow_food();
    draw_snake();
    game_rules();
    print_board();
    printf("Snake Game,Score:%d\n",snake.length*100);
    printf("%d %d\n",snake.part[0].x,snake.part[0].y);
    printf("%d %d\n",snake.part[1].x,snake.part[1].y);
    printf("If you whout out the Game_Q:");
    if(!isGameOver)read_keyboard();
    }
    printf("Game Over,Final score:%d\n",snake.length*100);
    while(1) getch();
    return 0;
}