#include <stdio.h>



float celsius_to_fahrenheit(float celsius){

}

float fahrenheit_to_celsius(float fahrenheit){

}

float celsius_to_kelvin(float celsius){

}

float kelvin_to_celsius(float kelvin){

}

float fahrenheit_to_kelvin(float fahrenheit){

}

float kelvin_to_fahrenheit(float kelvin){

}

void categorize_temperature(float celsius){

}


int main(){

    float temperature;



    printf("Enter the temperature: ");
    if(scanf("%f", &temperature)){
        int userChoiceTempType;
        printf("Choose the current scale (1) Celsius, (2) Fahrenheit, (3) Kelvin: ");
        if(scanf("%d", userChoiceTempType)){

        } else{

        }
    } else {
        printf("Expected numerical type for temperature.\n");
        return -1;
    }


    return 0;
}