#include <stdio.h>

int main() {
    
    int x, y;

    printf("Nhap so nguyen x: ");
    scanf("%d", &x);

    printf("Nhap so nguyen y: ");
    scanf("%d", &y);

    printf("Tong (x + y) = %d\n", x + y);
    printf("Hieu (x - y) = %d\n", x - y);
    printf("Tich (x * y) = %d\n", x * y);

    
    if (y != 0) {
   
        printf("Thuong (x / y) = %d\n", x / y);
      
        printf("Phan du (x %% y) = %d\n", x % y);
    } else {
        printf("Thuong (x / y): Khong the chia cho 0!\n");
        printf("Phan du (x %% y): Khong the chia cho 0!\n");
    }

    printf("\n--- Ket qua Toan tu So sanh ---\n");

    
    if (x > y) {
        printf("So sanh (x > y): %d (Dung, x lon hon y)\n", x > y);
    } else {
        printf("So sanh (x > y): %d (Sai, x khong lon hon y)\n", x > y);
    }

    // Toan tu '<' (nho hon)
    if (x < y) {
        printf("So sanh (x < y): %d (Dung, x nho hon y)\n", x < y);
    } else {
        printf("So sanh (x < y): %d (Sai, x khong nho hon y)\n", x < y);
    }

    // Toan tu '==' (bang)
    if (x == y) {
        printf("So sanh (x == y): %d (Dung, x bang y)\n", x == y);
    } else {
        printf("So sanh (x == y): %d (Sai, x khong bang y)\n", x == y);
    }

    return 0;
}
