#include <stdio.h>

int main() {
    char senha[99];
    
    printf("Digite sua senha: ");
    scanf("%98s", &senha);
    
    if (senha[8] =! '\0'){
        printf("A senha possui pelo menos 8 caracteres.");
    } else {
        printf("A senha possui menos de 8 caracteres.");
    }
    
    return 0;
}