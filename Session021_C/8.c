#include<stdio.h>
#include<string.h>
struct Product { 
	int idProduct ; 
	char nameProduct[50]; 
	float inputPrice ; 
	float outputPrice ; 
	int quatity ; 
};
typedef struct Product PT; 
int autoId = 1 ; 
PT menu[100]; 
int  length = 0 ; 
float revenue = 0 ; 

void inputMenu(PT *input){ // nhap so luong san pham va san pham  
	input->idProduct = autoId ++ ; 
	getchar(); 
	printf("Enter name product:"); 
	fgets(input->nameProduct,sizeof(input->nameProduct),stdin); 
	input->nameProduct[strcspn(input->nameProduct,"\n")]='\0'; 
	printf("Enter input price:"); 
	scanf("%f",&input->inputPrice); 
	printf("Enter output price:"); 
	scanf("%f",&input->outputPrice); 
	printf("Enter quatity :"); 
	scanf("%d",&input->quatity); 

}
void printMenu(PT menu[], int length){
	printf("\n--------MENU--------\n"); 
	for(int i = 0 ; i<length; i++){ 
		printf("| %d | %s | %.0f | %.0f | %d |\n",menu[i].idProduct ,
		menu[i].nameProduct,
		menu[i].inputPrice,
		menu[i].outputPrice,
		menu[i].quatity 
		); 
	}
}
void inputList(PT menu[],int length){ 
	for(int i = 0 ; i<length;i++){ 
		inputMenu(menu,length);
		revenue -= menu[i].quantity * menu[i].inputPrice; 
	}
	
}

void addProduct(PT menu[],int length ,int index){ 
	
	
}
int main(){ 
	
	int choice  ; 
	do{ 
		printf("\n----------MENU--------\n"); 
		printf("1.Nhap so luong va thong tin san pham\n"); 
		printf("2.Hien thi danh sach san pham\n"); 
		printf("3.Nhap san pham\n"); 
		printf("4.Cap nhat thong tin san pham\n"); 
		printf("5.Sap xep mang theo gia san pham(tang/giam))\n"); 
		printf("6.Tim kiem san pham\n"); 
		printf("7.Ban san pham\n"); //co the nhap sao luong can ban 
		printf("8.Doanh thu hien tai\n"); 
		printf("9.Thoat\n"); 
		printf("Enter choice :"); 
		scanf("%d",&choice); 
		switch(choice){ 
			case 1: 
				printf("Enter number of product:"); 
				scanf("%d",&length); 
				for(int i = 0 ; i<length;i++){ 
					inputMenu(&menu[i]);
				}
				break; 
			case 2 : 
				printMenu(menu,length); 
				break ; 
			case 3 : 
				
				break ; 
		}
		
	}while(choice!=9); 
	return 0 ; 
}
