#include<stdio.h>
#include<stdlib.h>
#include<math.h>

int main(void) {
	int a;
	int b;
	int c;
	int d;
	int e;
	
	printf("請輸入方程式的三個係數 a,b,c:");
	scanf("%d,%d,%d",&a,&b,&c); 
	printf("方程式(%d)x^2+(%dx)+(%d)=0的兩根為%.3f,%.3f",a,b,c,(float)(-b+sqrt(b*b-4*a*c))/2,(float)(-b-sqrt(b*b-4*a*c))/2);
	
}
