#include <stdio.h>
#include <math.h>

int main() {
    float x; 

    
    printf("Nhap vao mot so thuc x: ");
    scanf("%f", &x);

  
    float can_bac_hai = sqrt(x);

 
    float luy_thua_ba = pow(x, 3);

   
    printf("Can bac hai cua %.2f la: %.2f\n", x, can_bac_hai);
    printf("Luy thua bac 3 cua %.2f la: %.2f\n", x, luy_thua_ba);

    return 0;
}

