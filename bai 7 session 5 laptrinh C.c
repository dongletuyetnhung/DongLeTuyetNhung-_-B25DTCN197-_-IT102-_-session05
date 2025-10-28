#include<stdio.h>
int main(){
 char ch;
 printf("moi ban nhap ki tu:");
 scanf("%c", &ch);
 if( 65<= ch && ch<= 90){
 	ch= ch + 32;
 	printf(" in ra man hinh chu thuong %c\n", ch);
 	}else if (97<= ch && ch<= 122){
	 ch = ch - 32;
	 printf(" in ra man hinh chu hoa %c\n", ch);
	} else{
	 	printf("khong phai chu cai %c\n");
	 
	 }
return 0;
}
