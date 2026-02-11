#include<stdio.h>
#include<stdlib.h>
#include<time.h>

int main(void){
	int i,j,k,ram,guess,run=1,num[25],Mygo,count=0,bingonum[5][5],line,rightnum[5][5];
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
			if(num[count]==25){
				printf(" * ");
			}
			else{
				printf(" ? ");
			}
			printf("|");
			count++;
		}
		printf("\n");
		printf("－－－－－－－－－－\n");
	}
	for(i=0;i<25;i++){
		num[i]=0;
	}
	while (line<5){
		printf("======第%d回合;達成%d條線========\n請輸入一個猜測的數字：",run,line);
		line=0;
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
				if(guess>24){
					Mygo=1;
					printf("您所輸入的數字大於24!!請輸入一個猜測的數字：");
					scanf("%d",&guess);
				}
			}
		}while(Mygo==1);
		for(i=0;i<5;i++){
			for(j=0;j<5;j++){
				rightnum[i][j]=0;
			}
		}
		
		system("cls");
		printf("======賓果遊戲======\n");
		printf("－－－－－－－－－－\n");
		for(i=0;i<5;i++){
			ram=0;
			for(j=0;j<5;j++){
				if(guess==bingonum[i][j]){
					printf("%2d ",bingonum[i][j]);
					num[count]=bingonum[i][j];
					rightnum[i][j]=1;
					ram++;
				}
				else if(num[count]==bingonum[i][j]){
					printf("%2d ",bingonum[i][j]);
					rightnum[i][j]=1;
					ram++;
				}
				else if(bingonum[i][j]==25){
					printf(" * ");
					rightnum[i][j]=1;
					ram++;
				}
				else{
					printf("   ");
					rightnum[i][j]=0;
				}
				count++;
				printf("|");
			}
			if(ram==5){
				line++;
			}
			printf("\n");
			printf("－－－－－－－－－－\n");
		}
		for(j=0;j<5;j++){
			ram=0;
			for(i=0;i<5;i++){
				if(rightnum[i][j]==1){
					ram++; 
				}
			}
			if(ram==5){
				line++;
			}
		} 
		
		run++;
	}
	if(line>5){
		printf("bingo,總共%d回合",run);
	}
}	

