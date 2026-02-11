#include<stdio.h>
#include<stdlib.h>

int main(void){
	int i,j,num;
	
	printf("請輸入一個整數：");
	scanf("%d",&i);
	printf("1~%d間所有的質數為：",i);
	for(num=1;num<i;num++){
		for(j=2;j<= num;j++){
			if(num==j){
				printf("%d ",num);
			}
			if(num%j==0&&num!=j){
				break;
			}
		}
	}
}
