#include<stdio.h>
int main(){
float thu_nhap, thue_phai_dong;
printf("moi ban nhap muc thu nhap:");
scanf("%f",&thu_nhap,&thue_phai_dong);
if(thu_nhap <= 5){
thue_phai_dong = thu_nhap * 0.05;
printf(" thue phai dong la%.2f\n",thue_phai_dong);
}else if( thu_nhap > 5 && thu_nhap <=10){
thue_phai_dong = thu_nhap * 0.10;
printf(" thue phai dong la%.2f\n", thue_phai_dong);
}else if(thu_nhap > 10){
thue_phai_dong = thu_nhap * 0.15;
printf(" thue phai dong la%.2f\n", thue_phai_dong);
}

return 0;
}
