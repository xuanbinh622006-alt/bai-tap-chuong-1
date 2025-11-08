#include <stdio.h>
#include <string.h>

int main() {
    char str[100]; 

   
    printf("Nhap vao mot chuoi: ");
    gets(str); 

    
    int do_dai = strlen(str);

    
    int ket_qua = strcmp(str, "hello");

   
    printf("Do dai cua chuoi la: %d\n", do_dai);

    if (ket_qua == 0) {
        printf("Chuoi nhap vao giong voi 'hello'.\n");
    } else {
        printf("Chuoi nhap vao khac voi 'hello'.\n");
    }

    return 0;
}

