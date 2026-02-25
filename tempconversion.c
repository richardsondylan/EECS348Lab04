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

}


int main(){

    float temperature;



    printf("Enter the temperature: ");
    if(scanf("%f", &temperature)){
        int userChoiceTempType;
        printf("Choose the current scale (1) Celsius, (2) Fahrenheit, (3) Kelvin: ");
        if(scanf("%d", userChoiceTempType) && userChoiceTempType >= 1 && userChoiceTempType <= 3){
            
            if(temperature < 0 && userChoiceTempType == 3){
                printf("Negative kelvin is impossible.\n");
            }

            int userChoiceTempConvert;
            printf("Convert to (1) Celsius, (2) Fahrenheit, (3) Kelvin: ");
            if(scanf("%d", userChoiceTempConvert) && userChoiceTempConvert >= 1 && userChoiceTempConvert <= 3 && userChoiceTempConvert != userChoiceTempType){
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
                
                categorize_temperature(celsius);


            } else{
                printf("Invalid conversion choice.\n");
            }
        } else{
            printf("Invalid choice.\n");
            return -1;
        }
    } else {
        printf("Expected numerical type for temperature.\n");
        return -1;
    }


    return 0;
}