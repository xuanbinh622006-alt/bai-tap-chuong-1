#include <stdio.h>

int main() {
    int counter = 0; 

    printf("Gia tri ban dau cua counter: %d\n", counter);

  
    counter++; 
    printf("Sau khi tang (counter++): %d\n", counter);

    counter++; 
    printf("Sau khi tang (counter++): %d\n", counter);

    
    counter--; 
    printf("Sau khi giam (counter--): %d\n", counter);

    counter--; 
    printf("Sau khi giam (counter--): %d\n", counter);

    return 0;
}

