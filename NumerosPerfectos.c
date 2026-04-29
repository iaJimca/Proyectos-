/*Examen Del Progreso 1
  Ejercicio 1
  Nombre: Ismael Jiménez*/

#include <stdio.h>

int main(){
    int Num, suma;
    
    printf("\nIngrese un numero -> ");
    scanf("%d", &Num);
    
    while(Num<=0){
        printf("\nError: Ingrese un numero mayor a 0");
        printf("\nIngrese otro numero -> ");
        scanf("%d", &Num);
    }
    
    printf("\n Numeros perfectos ente 1 y %d", Num);
    printf("\n");
    
    for(int i=1; i<=Num; i++){
        suma = 0;
        for(int j=1; j<i; j++){
            if (i%j == 0){
                suma += j;
            }
        }
        
        if(suma == i){
            if(i != 6){
                printf(", ");
            }
            printf("%d", i);
        }
    }
    
    printf("\n");
    return 0;
}