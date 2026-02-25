#include <stdio.h>



float celsius_to_fahrenheit(float celsius){
    // Returns celsius to fahrenheit.
    return (9./5.) * celsius + 32.;
}

float fahrenheit_to_celsius(float fahrenheit){
    // Returns farenheit to celsius.
    return (5./9.) * (fahrenheit - 32.);
}

float celsius_to_kelvin(float celsius){
    // Returns celsius to kelvin.
    return celsius + 273.15;
}

float kelvin_to_celsius(float kelvin){
    // Returns kelvin to celsius.
    return kelvin - 273.15;
}

float fahrenheit_to_kelvin(float fahrenheit){
    // Returns fahrenheit to kelvin.
    float celsius = fahrenheit_to_celsius(fahrenheit);
    return celsius_to_kelvin(celsius);
}

float kelvin_to_fahrenheit(float kelvin){
    // Returns kelvin to fahrenheit.
    float celsius = kelvin_to_celsius(kelvin);
    return celsius_to_fahrenheit(celsius);
}

void categorize_temperature(float celsius){

    // Displays weather advisories to stdout according to the temperature.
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

    // Error handling loop for temperature input.
    while(1){

        if(scanf("%f", &temperature)){
            break;
        } else {

            printf("Bad input for temperature. Try again\n");
            
            // These lines (while (getchar() ...)) clear stdin buffer for continous scanf calls.
            while (getchar() != '\n' && !feof(stdin) && !ferror(stdin));
        }

    }


    int userChoiceTempType;
    printf("Choose the current scale (1) Celsius, (2) Fahrenheit, (3) Kelvin: ");

    // Error handling loop for 1-3 current scale input.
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
    
    // Error handling loop for 1-3 convert scale input.
    while(1){
        
        if((scanf("%d", &userChoiceTempConvert) && userChoiceTempConvert >= 1 && userChoiceTempConvert <= 3) && (userChoiceTempConvert != userChoiceTempType)){
            break;
        } else {

            printf("That is an invalid choice to convert to. Try again.\n");

            while (getchar() != '\n' && !feof(stdin) && !ferror(stdin));
        }
    }
    float converted_temp, celsius;


    // Branch cases for depending on user input. This maps all possible current scales and conversion scales.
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