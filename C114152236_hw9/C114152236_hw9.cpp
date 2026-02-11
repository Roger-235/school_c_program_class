#include<stdio.h>
#include<stdlib.h>
#include<time.h>
#include<conio.h>

int main(void){
	int a,b,c,i,count,j,n,z=0;
	char ch='y';
	
	while(ch==y){
		srand(time(NULL));
		printf("==瞦计笴栏\n");
		printf("块璶碭计(3~5):");
		scanf("%d",&count);
		int num[count],gas[count];
		
		do{
			c=1;
			for(i=0;i<count;i++){
				num[i]=rand()%9+1;
				for(j=i-1;j>=0;j--){
					if(num[j]==num[i]){
						c=0;
					}
				}
			}	
		}
		while(c==0);
		printf("%d计:",count);
		for(i=0;i<count;i++){
			printf("%d,",num[i]);
		}
		printf("\n");
		n=0;
		do{
			n++;
			a=0;
			b=0;
			printf("==材%d\n",n);
			do{
				c=1;
				printf("瞦计(フ筳秨):");
				for(i=0;i<count;i++){
					scanf("%d",&gas[i]);
					for(j=i-1;j>=0;j--){
						if(gas[j]==gas[i]){
							c=0;
						}
					}
				}
				if(c==0){
					printf("计狡\n");
				}
			}
			while(c==0);
			for(i=0;i<count;i++){
				if(num[i]==gas[i]){
					a++;
				}
				for(j=0;j<count;j++){
					if(num[i]==gas[j]){
						b++;
					}
				}
			}
			b=b-a;
			printf("%dA%dB\n",a,b);
			if(a==count){
				printf("%d",n);
			}
		}
		while(a!=count);
		z=1;
		printf("y?n?");
		scanf(%c,&ch)
	}
}
