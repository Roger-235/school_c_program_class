/*姓名:黃宥睿
  學號:C114152236*/
  
#include<stdio.h>
#include<stdlib.h>

int main (void){
	int hight;
	int weight;
	
	printf("請輸入身高(cm):");
	scanf("%d",&hight);
	printf("請輸入體重(kg):");
	scanf("%d",&weight);
	printf("BMI：%f",weight/(((float)hight/100)*((float)hight/100)));
}
