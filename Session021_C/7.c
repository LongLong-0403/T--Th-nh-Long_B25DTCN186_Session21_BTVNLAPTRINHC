#include<stdio.h>
#include<string.h>
struct Book { 
	int id ; 
	char title[50]; 
	char author[50]; 
	float price ; 
};
int autoId = 1;
typedef struct Book BK ;
void inputBook(BK *input){ 
	extern int autoId; 
	input->id = autoId ++ ;   
	getchar(); 
	printf("Enter name book :"); 
	fgets(input->title,sizeof(input->title),stdin); 
	input->title[strcspn(input->title,"\n")]='\0'; 
	printf("Enter name author :"); 
	fgets(input->author,sizeof(input->author),stdin); 
	input->author[strcspn(input->author,"\n")]='\0'; 
	
	printf("Enter price:"); 
	scanf("%f",&input->price); 
	
}
void printMenu(BK menu[],int length){ 
	printf("\n-------------MENU---------\n"); 
	for(int i = 0 ; i<length;i++){ 
		printf("|id : %d | title : %s | author : %s | price : %.0f|\n",menu[i].id,menu[i].title,menu[i].author,menu[i].price); 
	}
}
void insertBook(BK menu[],int *length,int index,BK newBook ){ 
	for(int i = *length ; i>index ; i--){ 
		menu[i] = menu[i-1]; 
	}
	menu[index] = newBook ; 
	(*length)++ ; 
}
void deleteBook(BK menu[],int *length,int index){ 
	for(int i = index; i<*length ; i++){ 
		menu[i] = menu[i+1]; 
	}
	(*length)--; 
	
}
void updateBook(BK menu[],int index ,BK newBook){ 
	menu[index] = newBook ; 
}
void sortBook1(BK menu[],int length ){ 
	for(int i = 0 ; i<length-1 ; i++){ 
		for(int j = 0 ; j<length-1-i ; j++){ 
			if(menu[j].price > menu[j+1].price){ 
				BK temp = menu[j]; 
				menu[j]=menu[j+1]; 
				menu[j+1]=temp ; 
			}
		}
	}
}
void sortBook2(BK menu[],int length ){ 
	for(int i = 0 ; i<length-1 ; i++){ 
		for(int j = 0 ; j<length-1-i ; j++){ 
			if(menu[j].price < menu[j+1].price){ 
				BK temp = menu[j]; 
				menu[j]=menu[j+1]; 
				menu[j+1]=temp ; 
			}
		}
	}
}
int searchBook(BK menu[],int length ,char findBook[]){ 
	for(int i = 0 ; i<length ; i++){ 
		if(strcmp(menu[i].title,findBook)==0){ 
			return i ; 	
		}
	}
	return -1 ; 
}
int main(){ 	
	int choice , index ; 
	BK menu[100]; 
	BK newBook ; 
	int length = 0 ; 
	char findBook[50];
	int flag = 0 ; 
	
	do{ 
		printf("\n--------------MENU----------\n"); 
		printf("1.Nhap so luong va thong tin sach\n"); 
		printf("2.Hien thi thong tin sach\n"); 
		printf("3.Them sach vao vi tri\n"); 
		printf("4.Xoa sach theo ma\n"); 
		printf("5.Cap nhat thong tin sach theo ma\n"); 
		printf("6.Sap xep sach theo gia(tang/giam)\n"); 
		printf("7.Tim kiem theo ten sach\n"); 
		printf("8.Thoat\n"); 
		printf("Enter choice:"); 
		scanf("%d",&choice); 
		switch(choice){ 
			case 1: 
				printf("Enter the number of book:"); 
				scanf("%d",&length); 
				for(int i = 0 ; i<length ;i++){ 
					inputBook(&menu[i]); 
				}
				flag = 1 ; 
				break ; 
			case 2 : 
				if(!flag){ 
					printf("Vui long nhap 1 truoc!!!!");
					break ; 
				}
				printMenu(menu,length); 
				break ; 
			case 3 : // insert book 
				if(!flag){ 
					printf("Vui long nhap 1 truoc!!!!");
					break ; 
				}
				printf("Enter index insert book :"); 
				inputBook(&newBook);
				insertBook(menu,&length,index,newBook); 
				printMenu(menu,length); 
				break ; 
			case 4 : //delete book 
				if(!flag){ 
					printf("Vui long nhap 1 truoc!!!!");
					break ; 
				}
				printf("Enter index want to delete:"); 
				scanf("%d",&index); 
				deleteBook(menu,&length,index); 
				printMenu(menu,length); 
				break ; 
			case 5 : 
				if(!flag){ 
					printf("Vui long nhap 1 truoc!!!!");
					break ; 
				}
				printf("Enter index update book :"); 
				scanf("%d",&index); 
				inputBook(&newBook); 
				updateBook(menu,index,newBook); 
				printMenu(menu,length); 		
				break ; 
			case 6 : 
				if(!flag){ 
					printf("Vui long nhap 1 truoc!!!!");
					break ; 
				}
				printf("a.Tang dan theo gia\n"); 
				printf("b.Giam dan theo gia\n"); 
				printf("Enter :"); 
				getchar(); 
				char enter ;
				scanf("%c",&enter); 
				if(enter == 'a'||enter =='A'){ 
					printf("Mang sau khi sap xep tang dan la:"); 
					sortBook1(menu,length); 
					printMenu(menu,length); 
				}else{ 
					printf("Mang sau khi sap xep giam dan la:"); 
					sortBook2(menu,length); 
					printMenu(menu,length); 
				}
				break ; 
			case 7 : 
				if(!flag){ 
					printf("Vui long nhap 1 truoc!!!!");
					break ; 
				}
				printf("Enter sach can tim:"); 
				getchar(); 
				fgets(findBook,sizeof(findBook),stdin); 
				findBook[strcspn(findBook,"\n")] = '\0'; 
				
				int found = searchBook(menu,length,findBook) ; 
				if(found == -1){ 
					printf("Khong tim thay sach"); 
				}else{ 
					printf("Tim thay sach!!!\n"); 
					printf("|id : %d | title : %s | author : %s | price : %.0f|\n",menu[found].id,menu[found].title,menu[found].author,menu[found].price);
				}
				break ; 
			case 8 : 
				printf("Bye bye !!!"); 
			default : 
				printf("Nhap lai!!!\n"); 
		}
		
	}while(choice!=8); 
	return 0 ; 
}
