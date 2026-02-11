/*姓名:黃宥睿
  學號:C114152236*/

#include<stdio.h>
#include<stdlib.h>

int main(void){
	int num;
	
	printf("請輸入一個五位數的的數字：");
	scanf("%d",&num);
	printf("拆解後的結果為：");
	printf("%d",num/10000);
	printf("     %d",num%10000/1000);
	printf("     %d",num%1000/100);
	printf("     %d",num%100/10);
	printf("     %d",num%10);
}  
 
