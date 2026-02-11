#include<stdio.h>
#include<stdlib.h>

int main(void){
	int n;
	
	printf("請輸入一個五位數的整數：");
	scanf("%d",&n);
	printf("輸入的整數為：%d\n",n);
	if(n/10000==n%10&&n%10000/1000==n%100/10){
		printf("該五位數整數是迴文");	
	}
	else{
		printf("該五位數整數不是迴文");
	}
}
