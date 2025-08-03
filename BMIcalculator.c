#include <stdio.h>
#include <math.h>

int main()
{
    char name[30];
    
    printf("Welcome to BMI Calculator\n");
    printf("Please enter your name: ");
    scanf("%s", name);
    float h;
    float w;
    printf("Hi %s, please enter your height in meters.\n", name);
    scanf("%f",&h);
    printf("Please enter your weight.\n");
    scanf("%f",&w);
    float bmi = w/(h*h);
    if(bmi<18.5){
        printf("%s,with %.2f BMI You are underweight. Please eat more.",name,bmi);
    }
    else if(bmi<24.9){
        printf("%s,with %.2f BMI You are absolutely on normal weight. Good job.",name,bmi);
    }
    else if(bmi<29.9){
        printf("%s,with %.2f BMI You are overweight. Please have a diet.",name,bmi);
    }
    else printf("%s,with %.2f BMI You are Obese. You need to focus on health ASAP.",name,bmi);

    return 0;
}
