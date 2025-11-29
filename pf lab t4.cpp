#include<stdio.h>
#include<stdlib.h>
int main(){
	int n,n2,total=0;
	printf("enter how many day you want to store data of ");
	scanf("%d",&n);
	int *day=(int*) malloc(n*sizeof(int));
	for(int i=0;i<n;i++){
		printf("enter the the sale for %d day",i+1);
		scanf("%d",&day[i]);
		total=total+day[i];
	}
	printf("enter how many day you want to add ");
	scanf("%d",&n2);
	day=(int*) realloc(day,n2*sizeof(int));
	for(int i=n;i<(n+n2);i++){
		printf("enter the the sale for %d day",i+1);
		scanf("%d",&day[i]);
		total=total+day[i];
	}
	printf("the total salaes is %d",total);
return 0;	
}
