#include<stdio.h>
#include<math.h>
int main(){
    float Xa ,Xb , Ya , Yb , AB ;
    printf("la valeur de Xa : ");
    scanf("%f",&Xa);
    printf("la valeur de Xb : ");
    scanf("%f",&Xb);
    printf("la valeur de Ya : ");
    scanf("%f",&Ya);
    printf("la valeur de Yb : ");
    sacnf("%f",&Yb);
    AB = sqrt(  pow((Xb- Xa),2) + pow((Yb- Ya),2) );
    printf("la distance AB est : %.2f",AB);


return 0;}
