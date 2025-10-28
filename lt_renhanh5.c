#include<stdio.h>
int main(){
	int age;
	printf("Nhap tuoi ");
	scanf("%d", &age);
	
	int ticket_price;
	if(age <= 0 || age > 102){
		printf("Tuoi khong hop le!!! \n");
		return 0;
	}
	
	if(age < 6 ){
		printf("Mien phi \n");
	}else if(age >= 6 && age <=18){
		ticket_price = 20000 * 50/100;
	}else if(age >= 19 && age <= 60){
		ticket_price = 20000 * 1;
	}else{
		ticket_price = 20000 * 70/100;
	}
	
	printf("So tien ve %d VND \n", ticket_price);
	
	return 0;
}
