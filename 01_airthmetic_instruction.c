#include <stdio.h>

int main() { 
    int a = 4;
    int b = 5;
    int z = a * b;
    //    int z = b * a; this is also wrong won't work because 
    // b * a = z; this is  a illigel statement because we can not assign value to a variable like this.
    printf("The Value of  z is %d\n",z);
    // printf("The Value of a - b is %d\n",a-b);
    // printf("The Value of a * b is %d\n",a*b);
    // printf("The Value of a % b is %d\n",a%b); 
    // printf("5 when divided by 4 gives us the remainder of %d", 5%2);
     

//   there is no operator to perform exponentitation in c 
printf("the value of 4 ^ 5 is %d",4^5);
// it is a bitwise operator so it's preinting 1 
// but can perfrom using pow()
//   and need to add #include <math.h> to use pow() function



    return 0 ;

}

