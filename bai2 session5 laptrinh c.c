#include<stdio.h>
int main(){
float a, b, x;
printf(" moi ban nhap hai so thuc a:");
scanf("%f",&a);
printf(" moi ban nhap so thuc b:");
scanf("%f", &b);
 if(a==0 && b==0){
printf(" phuong trinh co vo so nghiem %f\n");
}else if(a==0 && b!=0){
printf(" phuong trinh vo nghiem %f\n");
}else if( a!=0){
 x=-b/a;
printf(" phuong trinh co mot nghiem duy nhat x= %.2f\n",x);
}
return 0;
}
