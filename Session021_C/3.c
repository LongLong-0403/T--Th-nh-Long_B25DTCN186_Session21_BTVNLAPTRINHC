#include<stdio.h>
#include<string.h>
struct Address { 
	char street[100]; 
	char city[50]; 
	int zip ; 
};
struct Person { 
	char name[50]; 
	int age ; 
	struct Address address ; 
};
typedef struct Person PS ; 

int main(){ 
	
	
//	// enter dia chi 
//		printf("Enter Street:"); 
//		fgets(ad.street,sizeof(ad.street),stdin); 
//		ad.street[strcspn(ad.street,"\n")]='\0'; 
//		getchar(); 
//		printf("Enter City:"); 
//		fgets(ad.city,sizeof(ad.city),stdin); 
//		ad.city[strcspn(ad.city,"\n")]='\0'; 
//		getchar(); 
//		printf("Enter Zip:"); 
//		scanf("%d",&ad.zip); 
//		getchar(); 
//	//
	int n ; 
	printf("Enter n:"); 
	scanf("%d",&n); 
	getchar();
	PS person1[1000]; 
	for(int i = 0 ; i<n ; i++){ 
		printf("Enter name:"); 
		fgets(person1[i].name,sizeof(person1[i].name),stdin); 
		person1[i].name[strcspn(person1[i].name,"\n")]='\0'; 
		
		printf("Enter age:"); 
		scanf("%d",&person1[i].age); 
		while(getchar() != '\n');
		
		printf("Enter city:"); 
		fgets(person1[i].address.city,sizeof(person1[i].address.city),stdin); 
		person1[i].address.city[strcspn(person1[i].address.city,"\n")]='\0'; 
		
		printf("Enter street:"); 
		fgets(person1[i].address.street,sizeof(person1[i].address.street),stdin); 
		person1[i].address.street[strcspn(person1[i].address.street,"\n")]='\0'; 
		 
		printf("Enter zip:"); 
		scanf("%d",&person1[i].address.zip); 	
		while(getchar() != '\n');
	} 
	for(int i = 0 ; i<n ; i++){ 
		printf("%s | %d | %s | %s |%d\n",person1[i].name,person1[i].age,person1[i].address.city,person1[i].address.street,person1[i].address.zip);
	}
	return 0 ;
}
