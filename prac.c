#include <stdio.h>
void main(){
    int year;
    printf("enter a year: ");
    scanf("%d",&year);
    if(year %4==0){
        printf("leap year");
        printf("my name");
    }else{
        printf("not leap year");
    }
}