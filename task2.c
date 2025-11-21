#include <stdio.h>
#include <stdlib.h>

/* IMPLEMENT ME: Declare your functions here */
int add (int a, int b);
int sub (int a, int b);
int mul (int a, int b);
int divide (int a, int b);
int quit (int a, int b);


int main (void)
{
	/* IMPLEMENT ME: Insert your algorithm here */
int a = 6, b = 3;
char op;

printf("Operand 'a' : %d | Operand 'b' : %d\n", a,b);
printf("Specify the operation to be performed (0 :add | 1 : subtract | 2 : multiply | 3 : divide | 4 : exit): ");
scanf(" %c", &op);

int idx = op - '0';


// array of function pointers
int (*operations[5])(int, int) = {add, sub, mul, divide, quit};



int result = operations[idx](a, b);
printf("x = %d\n", result);

return 0;
}

/* IMPLEMENT ME: Define your functions here */
int add (int a, int b) { 
  printf ("Adding 'a' and 'b'\n");
  return a + b;
}

int sub (int a, int b) {
  printf("Subtracting 'b' from 'a'\n");
  return a - b;
}
int mul (int a, int b) {
  printf("Multiplying 'a' and 'b'\n");
  return a * b;
}
int divide (int a, int b) {
  printf("Dividing 'a' by 'b'\n");
  return a / b;
}
int quit(int a, int b) {
  (void)a;
  (void)b;
  exit(0);
}
