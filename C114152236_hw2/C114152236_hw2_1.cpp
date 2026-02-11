/*姓名:黃宥睿
  學號:C114152236*/
  
#include<stdio.h>
#include<stdlib.h>

int main(void){
	int money;
	int rate;
	
	printf("請輸入初始存款(元)：");
	scanf("%d",&money);
	printf("請輸入設定利率(%%)：");
	scanf("%d",&rate);
	printf("三年後本利合為:%f元",money*(1+0.01*rate)*(1+0.01*rate)*(1+0.01*rate));
}
