#include <stdio.h>

int main()
{
    char palavra[50];
    int i = 0;
    
    printf("Digite Sua Palavra minuscula\n");
    scanf("%s", &palavra);
    
    while (palavra[i] != '\0') {
        if (palavra[i] >= 'a' && palavra[i] <= 'z') {
            palavra[i] = palavra[i] - 32;
        }
        i++; 
        
    }
    
    printf("Palavra em maiuscula %s\n", palavra);

    return 0;
}