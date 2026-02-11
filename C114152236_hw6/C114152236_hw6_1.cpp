#include<stdio.h>
#include<stdlib.h>

int main(void){
	int score;
	int i;
	
	printf("輸入成績:");
	scanf("%d",&score);
	i=score/10;
	switch(i){
		case 9:
		case 8:printf("等級A");break;
		case 7:printf("等級B");break;
		case 6:printf("等級C");break;
		default:printf("Failed");
	} 
}
