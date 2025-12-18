/*include <stdio.h>
#include <math.h>

int main() 
{

    int a = 34;
    int b = 44;
    int c=3;

    printf("Enter a, b, c");
  

    long mx = (long)a * b;               
    long ouuu = (long)pow(b, c);       

 
    printf("The multiplication of a and b is: %ld\n", mx);
    printf("b to the power of c is: %ld\n", ouuu);
    return 0;
}*/
#include <stdio.h>
#include <math.h>

int main() {
    int a = 34;
    int b = 44;
    int c = 3;  // example: b^c

    long mx = (long)a * b;           
    long ouuu = (long)pow(b, c);     

    printf("Multiplication of a and b: %ld\n", mx);
    printf("b to the power of c: %ld\n", ouuu);

    return 0;
}
