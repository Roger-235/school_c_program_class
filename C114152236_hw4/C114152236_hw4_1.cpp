#include<stdio.h>
#include<stdlib.h>

int main(void){
	int i;
	int a;
	
	printf("請輸入一個四位數整數：");
	scanf("%d",&i);
	if(i/1000==7){
		a++;
	}
	if(i%1000/100==7){
		a++;
	}
	if(i%100/10==7){
		a++;
	}
	if(i%10==7){
		a++;
	}
	printf("輸入的整數為：%d\n",i);
	printf("該數字共有%d個位數為7",a);
	
} 
