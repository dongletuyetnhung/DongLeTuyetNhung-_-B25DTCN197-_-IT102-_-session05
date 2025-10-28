#include<stdio.h>
int main(){
float do_tuoi , gia_ve;
printf(" moi ban nhap do tuoi:");
scanf("%f", &do_tuoi,&gia_ve);
if(do_tuoi<6){
printf(" mien phi gia ve\n");
}else if(do_tuoi>=6&&do_tuoi<=18){
gia_ve = 20000 * 0.5;
printf("gia ve cua ban la%.0f\n", gia_ve);
}else if(do_tuoi>=19&&do_tuoi<=60){
gia_ve = 20000 * 1;
printf(" gia ve cua ban la%.0f\n",gia_ve);
}else if(do_tuoi>60){
gia_ve = 20000 * 0.7;
}else if(do_tuoi<0){
printf(" do tuoi khong hop le\n");
}
return 0;
}
