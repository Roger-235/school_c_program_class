#include<stdio.h>
#include<stdlib.h>

int main(void){
	int skm,ekm,i;
	float j;
	
	printf("請輸入起始城市的出口里數:");
	scanf("%d",&skm);
	printf("請輸入到達城市的出口里數:");
	scanf("%d",&ekm);	
	switch(skm){
		case 25:printf("您的起始城市：臺北\n");break;
		case 49:printf("您的起始城市：桃園\n");break;
		case 95:printf("您的起始城市：新竹\n");break;
		case 178:printf("您的起始城市：臺中\n");break;
		case 264:printf("您的起始城市：嘉義\n");break;
		case 327:printf("您的起始城市：臺南\n");break;
		case 373:printf("您的起始城市：高雄\n");break;
	}
	switch(ekm){
		case 25:printf("您的到達城市：臺北\n");break;
		case 49:printf("您的到達城市：桃園\n");break;
		case 95:printf("您的到達城市：新竹\n");break;
		case 178:printf("您的到達城市：臺中\n");break;
		case 264:printf("您的到達城市：嘉義\n");break;
		case 327:printf("您的到達城市：臺南\n");break;
		case 373:printf("您的到達城市：高雄\n");break;
	}
	if(ekm-skm<0){
		i=ekm;
		ekm=skm;
		skm=i;
	}
	printf("行駛里程為：%d",ekm-skm);
	if(ekm-skm>=100){
		j=(ekm-skm)/100*200+(ekm-skm)%100*2.5;
	}
	else{
		j=(ekm-skm)%100*1.5;
	}
	printf("票價為：%.1f",j);
}
