#include <stdio.h>



float celsius_to_fahrenheit(float celsius){
    return (9./5.) * celsius + 32.;
}

float fahrenheit_to_celsius(float fahrenheit){
    return (5./9.) * (fahrenheit - 32.);
}

float celsius_to_kelvin(float celsius){
    return celsius + 273.15;
}

float kelvin_to_celsius(float kelvin){
    return kelvin - 273.15;
}

float fahrenheit_to_kelvin(float fahrenheit){
    float celsius = fahrenheit_to_celsius(fahrenheit);
    return celsius_to_kelvin(celsius);
}

float kelvin_to_fahrenheit(float kelvin){
    float celsius = kelvin_to_celsius(kelvin);
    return celsius_to_fahrenheit(celsius);
}

void categorize_temperature(float celsius){
    if(celsius < 0){
        printf("Freezing: Wear a warm jacket and don't stay outside too long.\n");
    } else if(celsius < 10){
        printf("Cold: Wear a jacket.\n");
    } else if(celsius < 25){
        printf("Comfortable: wear something temperate\n");
    } else if(celsius < 35){
        printf("Hot: wear something light and don't exhaust yourself.\n");
    } else {
        printf("Extremely hot: beware of heat stroke.\n");
    }
}


int main(){

    float temperature;
    printf("Enter the temperature: ");
    while(1){

        if(scanf("%f", &temperature)){
            break;
        } else {

            printf("Bad input for temperature. Try again\n");

            while (getchar() != '\n' && !feof(stdin) && !ferror(stdin));
        }

    }


    int userChoiceTempType;
    printf("Choose the current scale (1) Celsius, (2) Fahrenheit, (3) Kelvin: ");
    while(1){
        if(scanf("%d", &userChoiceTempType) && userChoiceTempType >= 1 && userChoiceTempType <= 3 && (userChoiceTempType != 3 || temperature >= 0)){
            break;
        } else {

            printf("Bad input. Try again\n");

            while (getchar() != '\n' && !feof(stdin) && !ferror(stdin));
        }
    }
        

    int userChoiceTempConvert;
    printf("Convert to (1) Celsius, (2) Fahrenheit, (3) Kelvin: ");
    while(1){
        
        if((scanf("%d", &userChoiceTempConvert) && userChoiceTempConvert >= 1 && userChoiceTempConvert <= 3) && (userChoiceTempConvert != userChoiceTempType)){
            break;
        } else {

            printf("That is an invalid choice to convert to. Try again.\n");

            while (getchar() != '\n' && !feof(stdin) && !ferror(stdin));
        }
    }
    float converted_temp, celsius;


    if(userChoiceTempType == 1 && userChoiceTempConvert == 2){
        celsius = temperature;
        converted_temp = celsius_to_fahrenheit(celsius);
        
        printf("Converted temperature: %f degrees fahrenheit\n", converted_temp);
        
    }
    else if(userChoiceTempType == 1 && userChoiceTempConvert == 3){
        celsius = temperature;
        converted_temp = celsius_to_kelvin(celsius);

        printf("Converted temperature: %f kelvin\n", converted_temp);
    }
    else if(userChoiceTempType == 2 && userChoiceTempConvert == 1){
        converted_temp = celsius = fahrenheit_to_celsius(temperature);

        printf("Converted temperature: %f degrees celsius\n", converted_temp);
    }
    else if(userChoiceTempType == 2 && userChoiceTempConvert == 3){
        converted_temp = fahrenheit_to_kelvin(temperature);
        celsius = kelvin_to_celsius(converted_temp);

        printf("Converted temperature: %f kelvin\n", converted_temp);
    }
    else if(userChoiceTempType == 3 && userChoiceTempConvert == 1){
        converted_temp = celsius = kelvin_to_celsius(temperature);

        printf("Converted temperature: %f degrees celsius\n", converted_temp);
    }
    else if(userChoiceTempType == 3 && userChoiceTempConvert == 2){
        converted_temp = kelvin_to_fahrenheit(temperature);
        celsius = fahrenheit_to_celsius(converted_temp);

        printf("Converted temperature: %f degrees fahrenheit\n", converted_temp);
    }
    printf("\n");
    
    categorize_temperature(celsius);


    return 0;
}