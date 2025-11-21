#include<stdio.h>
#include<string.h>
struct Studen { 
	char name[50]; 
	int age ; 
	float grade ; 
};
typedef struct Studen ST ; 
int main(){ 
	int n ; 
	printf("Enter n :"); 
	scanf("%d",&n); 
	getchar(); 
	ST students[1000] ; 
	for(int i = 0 ; i<n ; i++){ 
		printf("Enter name :"); 
		fgets(students[i].name,sizeof(students[i].name),stdin);
		students[i].name[strcspn(students[i].name,"\n")] = '\0';
		
		printf("Enter age:"); 
		scanf("%d",&students[i].age); 
		
		printf("Enter grade:"); 
		scanf("%f",&students[i].grade); 
		
		getchar(); 
		
	}
	// nhap ten de tim kiem 
	char findName[50]; 
	printf("Enter name need find :"); 
	fgets(findName,sizeof(findName),stdin); 
	findName[strcspn(findName,"\n")] = '\0';
	
	int found = -1 ; 
	
	for(int i = 0 ; i<n ; i++){ 
		if(strcmp(students[i].name,findName)==0){ 	
			found = i ; 
			break ; 
		}
	}
	//in 
	if(found == -1){ 
		printf("Khong tim thay sinh vien "); 
		
	}else { 
		printf("Da tim thay !!!!\n"); 
		printf("%s | %d | %.2f\n",students[found].name,students[found].age,students[found].grade ); 
	}
	
	
	return 0 ; 
}
