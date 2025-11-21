#include<stdio.h>
#include<string.h>
struct Product { 
	char name[50]; 
	float price ; 
	int quantity ; // so luong san pham 
};
typedef struct Product Pt ;
int main(){ 
	float  sum = 0 ; 
	int n ; 
	printf("Enter n :"); 
	scanf("%d",&n); 
	getchar(); 
	Pt p[1000]; 
	for(int i = 0 ; i<n ; i++){ 
		printf("Enter name:");
		fgets(p[i].name,sizeof(p[i].name),stdin);
		p[i].name[strcspn(p[i].name,"\n")] = '\0';
		
		printf("Enter price:"); 
		scanf("%f",&p[i].price); 
		
		printf("Enter quantity:"); 
		scanf("%d",&p[i].quantity); 
		
		getchar(); 
		
		sum+=p[i].price*p[i].quantity ; 
	}
	printf("Tong tien tat ca san pham la : %.0f",sum); 
	return 0 ;  
}
