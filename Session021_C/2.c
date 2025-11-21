#include<stdio.h>
#include<string.h>
struct student { 
	char name[50]; 
	int age ; 
	float grade ; 
};
typedef struct student SD ; 
int main(){ 
	int n ; 
	printf("Enter n:"); 
	scanf("%d",&n); 
	getchar(); 
	SD student1[100]; 
	for(int i = 0 ; i<n ; i++){ 
		printf("Enter name:");
		fgets(student1[i].name,sizeof(student1[i].name),stdin);
		student1[i].name[strcspn(student1[i].name,"\n")] = '\0';
		printf("Nhap tuoi:"); 
		scanf("%d",&student1[i].age); 
		printf("Nhap diem:");
		scanf("%f",&student1[i].grade); 
		getchar(); 
	}
	for(int i = 0 ; i<n ; i++){ 
		printf("%s %d %.0f\n",student1[i].name,student1[i].age,student1[i].grade); 
	}
	return 0 ; 
}
