#include<stdio.h>
#include<stdlib.h>
#include<time.h>
#include<conio.h>

int main(void){
	int ch,t,tt,i=0,a,b=0;
	
	srand(time(NULL));
	printf("********�Y��l�C���F�Ʀr���j��ӡF�C�^�X�Ы����N���}�l�C���F���UControl+q�����C��*********\n");
	while(ch!=17){
		i+=1;
		t=rand()%6+1;
		tt=rand()%6+1;
		ch=getch();
		printf("======��%d�^�X========\n",i);
		printf("���aA�Y�X��l�I��:%d\n",t);
		printf("���aB�Y�X��l�I��:%d\n",tt);
		if(t>tt){
			printf("���aAĹ�F!!\n");
			a++;
		}
		else if(t<tt){
			printf("���aBĹ�F!!\n");
			b++;
		}
		else{
			printf("���^�X����!!\n");
		}
	}
	printf("�C�������@���F%d�^�X;���aAĹ�F%d�^�X;���aBĹ�F%d�^�X",i,a,b);
}
