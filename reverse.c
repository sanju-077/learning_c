# include <stdio.h>
/*int main(){
    int n, digit, reverse = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    while (n) {
        digit = n % 10;
        reverse = reverse * 10 + digit;
        n = n / 10;
    }

    printf("Reversed number: %d\n", reverse);
    return 0;
}*/
void myFunction(char name[]) {
  printf("Hello %s\n", name);
}

int main() {
  myFunction("Liam");
  myFunction("Jenny");
  myFunction("Anja");
  return 0;
}
/*Information can be passed to functions as a parameter. Parameters act as variables inside the function.*/


/*The void keyword, used in the previous examples, indicates that the function should not return a value. If you want the function to return a value, you can use a data type (such as int or float, etc.) instead of void, and use the return keyword inside the function:
*/

int sum(int x,int y){
    return x + y;
}

int main(){

   int arr[6];

   arr[0] = sum(5,7);
   arr[1] = sum(2,8);
   arr[2] = sum(7,0);
   arr[3] = sum(67,89);
   arr[4] = sum(9,2);
   arr[5] = sum(15,9);

   for (int i=0; i<6; i++){
    printf("arr%d is = %d",i+1,arr[i]);
   }
}
/*A simple calculator using an array of function pointers:*/
void add(int a, int b) { printf("Result: %d\n", a + b); }
void subtract(int a, int b) { printf("Result: %d\n", a - b); }
void multiply(int a, int b) { printf("Result: %d\n", a * b); }

int main() {
  int choice, x = 10, y = 5;

  void (*operations[3])(int, int) = { add, subtract, multiply };

  printf("x = %d, y = %d\n\n", x, y);
  printf("Choose an operation:\n");
  printf("0: Add\n1: Subtract\n2: Multiply\n");
  scanf("%d", &choice);

  if (choice >= 0 && choice < 3) {
    operations[choice](x, y);
  } else {
    printf("Invalid choice!\n");
  }

  return 0;
}



