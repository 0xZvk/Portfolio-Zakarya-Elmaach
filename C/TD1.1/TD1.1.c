#include <stdio.h>

int main(void){
    int i = 50;
    printf("sizeof(i) = %zu octet(s)\n", sizeof i);
    float x = 3.14f;
    printf("sizeof(x) = %zu octet(s)\n", sizeof x);
    double z = 3.141592653589793;
    printf("sizeof(z) = %zu octet(s)\n", sizeof z);
    char c = 'A';
    printf("sizeof(c) = %zu octet(s)\n", sizeof c);
    return 0;
}

