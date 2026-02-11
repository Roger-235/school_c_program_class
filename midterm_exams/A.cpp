#include<stdio.h>
#include<stdlib.h>
#include<time.h>
#include<conio.h>

int main (void){
	int num,guess,r,ch=121;
	srand(time(NULL));
	while(ch==121){
		ch=0;
		r=0;
		printf("猜數字遊戲\n");
		num=rand()%100+1;
		printf("數字為%d\n",num);
		while(num!=guess){
			r++;
			printf("====第%d回合====\n",r);
			scanf("%d",&guess);
			if(guess>num){
				printf("太大");
			}
			else if(guess<num){
				printf("太小");
			}
			else{
				printf("對了，總共%d回合",r);
			}
			printf("\n");
		}
		printf("在挑戰一次? y ");
		ch=getch();
		system("cls");
		if(ch!=121){
			printf("遊戲結束");
		}	
	}
}
