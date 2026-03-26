# include <stdio.h>
int main(){

    float c;
    printf("enter the value of temperature in celciuds:");
    scanf("%f", &c);
    float f;
    f=(c*9/5)+32;
    printf("the temp in celcius is %f and in farenhite %f", c, f);

    return 0;

}

/*// Function to convert Fahrenheit to Celsius
float toCelsius(float fahrenheit) {
  return (5.0 / 9.0) * (fahrenheit - 32.0);
}

int main() {
  // Set a fahrenheit value
  float f_value = 98.8;

  // Call the function with the fahrenheit value
  float result = toCelsius(f_value);

  // Print the fahrenheit value
  printf("Fahrenheit: %.2f\n", f_value);

  // Print the result
  printf("Convert Fahrenheit to Celsius: %.2f\n", result);

  return 0;
}
*/