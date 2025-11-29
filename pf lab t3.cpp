#include<stdio.h>
#include<stdlib.h>
#include<string.h>
int main(){
	int n=0;
	printf("enter the number of strings: ");
	scanf("%d",&n);
	char **str=(char**) malloc(n*sizeof(char*));
	for(int i=0;i<n;i++){
		char temp[1000];
		getchar();
		printf("enter the string");
		
		fgets(temp, sizeof(temp) ,stdin);
		temp[strcspn(temp,"\n")]='\0';
		str[i]=(char*) malloc((strlen(temp)+1)*sizeof(char));
		strcpy(str[i],temp);
	}
	for(int i=0;i<n;i++){
		for(int j=0;j<n-i-1;j++){
			if(strcmp(str[j],str[j+1] )> 0){
				char*temp=str[j];
				str[j]=str[j+1];
				str[j+1]=temp;
			}
		}
	}
	for(int i=0;i<n;i++){
		printf("%s\n",str[i]);
	}
	return 0;
}
