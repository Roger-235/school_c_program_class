#include<stdio.h>
#include<stdlib.h>
#include<time.h>
#include<conio.h>

int main(void){
	int ch,t,tt,d,dd,i=0,a,b=0;
	
	srand(time(NULL));
	printf("********擲骰子遊戲；數字較大獲勝；每回合請按任意健開始遊戲；按下Control+q結束遊戲*********\n");
	do{
		if(ch==17){
			break;
		}
		t=rand()%6+1;
		ch=getch();
		i++;
		printf("======第%d回合========\n",i);
		d=rand()%6+1;
		printf("玩家A擲出第一顆骰子點數:%d\n",t);
		tt=rand()%6+1;
		printf("玩家A擲出第二顆骰子點數:%d\n",tt);
		printf("玩家A擲出骰子點數:%d\n",t+tt);
		dd=rand()%6+1;
		printf("玩家B擲出第一顆骰子點數:%d\n",d);
		printf("玩家B擲出第二顆骰子點數:%d\n",dd);
		printf("玩家B擲出骰子點數:%d\n",d+dd);
		if(t+tt>d+dd){
			printf("玩家A贏了!!\n");
			a++;
		}
		else if(t+tt<d+dd){
			printf("玩家B贏了!!\n");
			b++;
		}
		else{
			printf("此回合平手!!\n");
		}
	}
	while(ch!=17);
	printf("遊戲結束共玩了%d回合;玩家A贏了%d回合;玩家B贏了%d回合",i,a,b);
}
