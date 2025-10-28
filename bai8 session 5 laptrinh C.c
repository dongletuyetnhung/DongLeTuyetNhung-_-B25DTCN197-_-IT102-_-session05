#include<stdio.h>
int main(){
int met_khoi , gia_tien;
printf(" moi ban nhap so met khoi nuoc tieu thu:");
scanf("%d",& met_khoi, &gia_tien);
if(0<= met_khoi && met_khoi <= 10){
gia_tien = met_khoi * 6000;
printf("so tien ban phai tra %d\n",gia_tien);
}else if (11<= met_khoi && met_khoi <= 20){
gia_tien = 10 * 6000 + ( met_khoi - 10) * 7000;
printf(" so tien ban phai tra %d\n",gia_tien);
}else if ( 21<= met_khoi && met_khoi<= 30){
gia_tien = 10 * 6000 + 10 * 7000 +  ( met_khoi - 20 ) * 8500;
printf(" so tien ban phai tra %d\n", gia_tien);
}else if ( met_khoi> 30){
gia_tien = met_khoi - 30;
printf(" so tien ban phai tra %d\n", gia_tien);
}
	
return 0;
}
