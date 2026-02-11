#include<stdio.h>
#include<stdlib.h>
#include<time.h>

int main(void){
	int i,j,k,ram,guess,run=1,num[25],Mygo,count=0,bingonum[5][5];
	srand(time(NULL));
	printf("======賓果遊戲======\n");
	printf("－－－－－－－－－－\n");
	for(i=0;i<5;i++){
		for(j=0;j<5;j++){
			do{
				Mygo=0;
				bingonum[i][j]=rand()%25+1;
				for(k=0;k<count;k++){
					if(bingonum[i][j]==num[k]){
						Mygo=1;
					}
				}
			}while(Mygo==1);
			num[count]=bingonum[i][j];
			count++;
			printf(" ? ");
			printf("|");
		}
		printf("\n");
		printf("－－－－－－－－－－\n");
	}
	for(i=0;i<25;i++){
		num[i]=0;
	}
	while (1){
		printf("======第%d回合========\n請輸入一個猜測的數字：",run);
		scanf("%d",&guess);
		count=0;
		do{
			Mygo=0;
			for(i=0;i<25;i++){
				if(guess==num[i]){
					Mygo=1;
					printf("您所輸入的數字已經猜過了!!請輸入一個猜測的數字：");
					scanf("%d",&guess);
				}
			}
		}while(Mygo==1);
		system("cls");
		printf("======賓果遊戲======\n");
		printf("－－－－－－－－－－\n");
		for(i=0;i<5;i++){
			for(j=0;j<5;j++){
				if(guess==bingonum[i][j]){
					printf("%2d ",bingonum[i][j]);
					num[count]=bingonum[i][j];
				}
				else if(num[count]==bingonum[i][j]){
					printf("%2d ",bingonum[i][j]);
				}
				else{
					printf("   ");
				}
				count++;
				printf("|");
			}
			printf("\n");
			printf("－－－－－－－－－－\n");
		}
		run++;
	}
	
}
