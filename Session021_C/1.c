#include<stdio.h>
#include<string.h>
struct car { 
	char model[100]; //ten cua xe 
	int year;//nam san xuat xe 
	char price[1000];//luu gia xe 
	
};
typedef struct car MC ; 
int main(){ 
	MC myCar[1000]; 
	myCar[0]=(struct car){"lam bo gi ni",2019,"5 ti"}; 
	myCar[1]=(struct car){"du ca ti",2020,"3 ti"}; 
	myCar[2]=(struct car){"mec xe dec ben",2022,"2 ti"}; 
	myCar[3]=(struct car){"cong nong",2011,"1 ti"}; 
	myCar[4]=(struct car){"lam bo gi ni 222",2008,"50 ti"}; 
	
	for(int i = 0 ; i<5 ; i++){ 
		printf("%s %d %s\n",myCar[i].model,myCar[i].year,myCar[i].price); 
	}
	
	return 0 ; 
}
