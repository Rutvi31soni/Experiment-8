/*Name : ROJESARA RUTVI
ROLL NO. : 88
EXPERIMENT NO. 8*/

#include <stdio.h>

double power(double base, int exp) {
    
    if (exp == 0) {
        return 1.0;
    }
  
    else if (exp > 0) {
        return base * power(base, exp - 1);
    }
    
    else {
        return (1.0 / base) * power(base, exp + 1);
    }
}

int main() {
    double x = 2.0;
    int y = 5;
    
    printf("%.2f ^ %d = %.4f\n", x, y, power(x, y));
    printf("%.2f ^ %d = %.4f\n", x, -3, power(x, -3));
    
    return 0;
}