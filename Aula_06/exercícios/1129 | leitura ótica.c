#include <stdio.h>

int main() {
    int n, pretos, marcador;
    int notas[5];

    while (scanf("%d", &n) == 1 && n != 0) {
        for (int k = 0; k < n; k++) {
            pretos = 0;
            marcador = -1;

            for(int i = 0; i < 5; i++){
                scanf("%d", &notas[i]);
            }

            for (int j = 0; j < 5; j++){
                if (notas[j] <= 127) {
                    pretos++;
                    marcador = j;
                }
            }

            if (pretos == 1) {
                printf("%c\n", 'A' + marcador);
            } else {
                printf("*\n");
            }
        }
    }

    return 0;
}
