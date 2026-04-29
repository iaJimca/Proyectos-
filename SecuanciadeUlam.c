/*Examen Del Progreso 1
  Ejercicio 2
  nombre: Ismael Jiménez*/

#include <stdio.h>

int main()
{
    
    int Num, i=0, MAX = 100;
    int serie[MAX];
    
    printf("Ingrese un numero -> ");
    scanf("%d", &Num);
    
    while(Num <= 0){
        printf("\nError: Ingrese un numero mayor a 0 ");
        printf("\nIngrese otro numero -> ");
        scanf("%d", &Num);
    }
    
    serie[i] = Num;
    i++;
    
    while(Num>1 && i<MAX){
        if(Num%2 == 0){
            Num = Num/2;
        }else{
            Num = (Num*3)+1;
        }
        
        serie[i] = Num;
        i++;
    }
    
    printf("\nSecuencia de Ulam ");
    for(int j=0; j<i; j++){
        if(j == i - 1){
            printf("%d", serie[j]);
        }else{
            printf("%d,", serie[j]);
        }
    }
    
    return 0;
}