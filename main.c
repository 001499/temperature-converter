//temperature converter(celsius-fahrenheit)
#include<stdio.h>
int main(){
    float temp;
    char convertion;
    //geting input from user
    printf("enter your temperature ");
    scanf("%f",&temp);
    //ask the user about the converation
    printf("farenheit-->celsius c\nor\ncelsius-->farenheit f\nENTER ");
    scanf(" %c",&convertion);
    // decision making and convertion
    if(convertion=='c'||convertion=='C'){
        printf("%.2f farenheit is %.2f celsius",temp,5.0/9*(temp-32.00));}
    else if(convertion=='f'||convertion=='F'){
        printf("%.2f celsius is %.2f farenheit",temp,9.0/5*temp+32.00);}
    else{
        printf("INVALID CONVERATION INPUT");}
    return 0;}
