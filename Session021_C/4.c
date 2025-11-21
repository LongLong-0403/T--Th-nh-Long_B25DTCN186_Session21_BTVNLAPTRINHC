#include<stdio.h>
#include<string.h>
struct Book { 
	char title[100]; 
	char author[50]; 
	float price ; 
};
typedef struct Book BK ; 
int main(){ 
	int n ; 
	printf("Enter n:"); 
	scanf("%d",&n); 
	getchar(); 
	BK b[100]; 
	for(int i= 0 ; i<n; i++){ 
		printf("Enter title:"); 
		fgets(b[i].title,sizeof(b[i].title),stdin); 
		b[i].title[strcspn(b[i].title,"\n")]='\0'; 
		
		
		printf("Enter author:"); 
		fgets(b[i].author,sizeof(b[i].author),stdin); 
		b[i].author[strcspn(b[i].author,"\n")]='\0'; 
		
		printf("Enter price:"); 
		scanf("%f",&b[i].price); 
		getchar(); 
	
	}
	for(int i = 0 ; i<n ; i++){ 
		printf("%s | %s | %.0f\n",b[i].title,b[i].author,b[i].price); 
	}
	
	return 0 ; 
}
