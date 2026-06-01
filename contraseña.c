#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main() {

    int largo;
    printf("ingresa el largo de la contraseña:8-10\n");
    scanf("%d", &largo);
    srand(time(NULL));
    printf("tu contraseña generada es ");
    for (int i = 0; i < largo; i++) {
        int numero_azar = (rand() % 26) + 97;
        printf("%c", numero_azar);
    }
    printf("\n");
    return 0;
}

    


