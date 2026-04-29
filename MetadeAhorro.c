/*
Autor: Ismael Jiménez
Fecha: 23/02/2026
Descripción: Mediante condicionales repetitivas y simples se realiza un algoritmo que va siguiendo tus meses de ahorro hasta alcanzar una meta. Con los condicionales if y while
se verifica que los valores sean mayores a 0 y si el valor se ingra negativo se pida el reingreso e valores hasta que sea positivo o iaugal a 0, con el for se realiza la suma
de los ahorros de cada mes y se va contando los meses que se necesitaron para ahorrar el monto final. Al alcanzar el monto final de ahorro, se muestran los meses que se
necesitaron para alcanzar la meta, los msese que se repitieron, total acumulado mses de penalizacion y mese con bono.
*/

#include <stdio.h>

int main(int argc, char const *argv[])
{
    //definicion de variables
    float MetaF, AhorroM=0, AhorroCM;
    int Pena=0, ContadorF, Bono=0, Repe=0;

    //Ingreso de datos
    printf("\nIngrese su meta de ahorro -> ");
    scanf("%f", &MetaF);

    //Contro de ingreso de datos: Meta de ahorro
    if(MetaF<0){
        while (MetaF<0){
            printf("\nError: No se permitn valores menores a 0");
            printf("\nIngrese otro valor ->");
            scanf("%f", &MetaF);
        }
    }

    //proceso de ingrso de ahorros mensuales
    for(int contador=1; AhorroM<MetaF; contador++){
        printf("\nIngrese cuanto a ahorrado este mes ->");
        scanf("%f", &AhorroCM);
        if(AhorroCM<0){
            while (AhorroCM<0){
                printf("\nError: Usted no a ahorrado nada, repita el mes");
                printf("\nIngrese cuanto a ahorrado este mes ->");
                scanf("%f", &AhorroCM);
                Repe= Repe + 1;
            }
        }

        if(AhorroCM<50){
            AhorroM = AhorroM + AhorroCM;
            if(AhorroCM>0){
                printf("\nSus ahorros no son suficientes se aplicara una penalisación");
                AhorroM= AhorroM - 5;
                Pena = Pena + 1;
                printf("\nAcumulado actual: %.2f", AhorroM);
            }else{
                printf("\nAcumulado actual: %.2f", AhorroM);
            }

        }else{
            if(AhorroCM>=200){
                AhorroM = AhorroM + AhorroCM;
                printf("\nSus ahorros son bastantes se le proporcionara un bono");
                AhorroM = AhorroM + 10;
                Bono = Bono + 1;
                printf("\nAcumulado actual: %.2f", AhorroM);

            }else{
                AhorroM = AhorroM + AhorroCM;
                printf("\nAcumulado actual: %.2f", AhorroM);
            }

            ContadorF=contador;
        }

        
    }

    //salidas
    printf("\nTotales");
    printf("\nMeses necesarios para la meta: %d", ContadorF);
    printf("\nMeses Repetido: %d", Repe);
    printf("\nTotal acumulado final: %.2f", AhorroM);
    printf("\nMeses con penalización: %d", Pena);
    printf("\nMeses con bono: %d", Bono);

    return 0;
}
