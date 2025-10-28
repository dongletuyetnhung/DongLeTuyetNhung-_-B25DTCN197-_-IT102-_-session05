#include<stdio.h>
int main(){
int a,b ;
printf(" moi ban nhap hai so nguyen a va b:");
scanf("%d", &a, &b);
if(a>b){
printf(" a la so lon hon %d\n",a);
}else if(b>a){
printf(" b la so lon hon %d\n",b);
}else if(a=b){
printf(" hai so bang nhau %d");
}
return 0;
}
