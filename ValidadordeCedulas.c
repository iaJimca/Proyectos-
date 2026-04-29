#include <stdio.h>

int main(void) {
    int Ncedula[10], suma = 0, Csuperior, Valorf;

    for (int i=0; i <= 9; i++) {
        printf("\nIngrese digito de la cedula: ");
        scanf("%d", &Ncedula[i]);
    }

    for (int i=0; i < 9; i++) {
        printf("%d", Ncedula[i]);
        if (i%2 == 0) {
            Ncedula[i] = Ncedula[i]*2;
            if (Ncedula[i] >= 10) {
                Ncedula[i] = Ncedula[i]-9;
            }
        }
        suma = suma + Ncedula[i];
        Csuperior = ((suma+9)/10)*10;
    }

    printf("\n%d", Csuperior);

    Valorf = Csuperior - suma;

    if(Valorf == Ncedula[9]) {
        printf("\nUltimo digito: %d", Valorf);
        printf("\nCedula valida");
    }else {
        printf("\nError: Cedula invalida");
    }
}