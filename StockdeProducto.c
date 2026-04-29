/*
Autor: Ismael Jiménez
Fecha: 16/01/2026
Descripción: Mediante el uso de condicionales repetitivas, switch y condicionales se realiza un menu de movimientos de un stock. Se valida cada ingreso de datos mediante condicionales,
mediante condicionales repetitivas se vuelve a repetir el dato de ingrso si no es un valor valido y, mediante el switch se selecciona la opcion del menu a realizar.
Al finalizar los movimientos, se muestra el stock final, el numero de veces que se ingreso nuevo stock, el numero de veces que salieron articulos del stock,
numero de movimientos rechazados y alertas de stock bajo
*/

#include <stdio.h>

int main(int argc, char const *argv[])
{
    int stockI, opcion, stockN, ContadorE=0, ContadorS=0, rechazos=0, stockS, alertas=0;

    do {
        printf("\nIngrese el stock inicial -> ");
        scanf("%d", &stockI);
        if (stockI<=0){
            printf("\nError: Invalido numeros mayores a 0");
        }
    } while(stockI<=0);
   
    printf("\nMenu");
    printf("\n1 -> Entrada");
    printf("\n2 -> Salida");
    printf("\n0 -> Terminar");
    printf("\nIngrese su actividad");
    scanf("%d", &opcion);

    while (opcion > 0)
    {
        switch (opcion)
        {
            case 1:
            printf("\nIngrese el numero a entrar -> ");
            scanf("%d", &stockN);
            if (stockN>0){
                stockI = stockI + stockN;
                ContadorE = ContadorE + 1;
                if (stockI<=5){
                    printf("\nAlerta: queda poco stock");
                    alertas = alertas + 1;
                }
            }
            else{
                printf("\nError: Invalido numeros mayores a 0");
                rechazos = rechazos + 1;
            }
            break;

            case 2:
            printf("\nIngrese el numero a salir -> ");
            scanf("%d", &stockS);
            if (stockS>0){
                if (stockS<=stockI){
                    stockI = stockI - stockS;
                    ContadorS = ContadorS + 1;
                    if (stockI<=5){
                        printf("\nAlerta: queda poco stock");
                        alertas = alertas + 1;
                    }
                }else{
                    printf("\nError: Stock insuficiente");
                    rechazos = rechazos + 1;
                    if (stockI<=5){
                        printf("\nAlerta: queda poco stock");
                    }
                }
            }
            else{
                printf("\nError: Invalido numeros mayores a 0");
                rechazos = rechazos + 1;
            }
            break;

            case 0:
                return 0;
            break;

            default:
                printf("\nError: Actividad inexistente");
                rechazos = rechazos + 1;
            break;
        }

        printf("\nIngrese su actividad");
        scanf("%d", &opcion);

    }
    
    printf("\nEl stock final es: %d", stockI);
    printf("\nEl numero de entradas es: %d", ContadorE);
    printf("\nEl numero de salidas es: %d", ContadorS);
    printf("\nEl numero de rechazos es: %d", rechazos);
    printf("\nEl numero de alertas es: %d", alertas);
    
    return 0;
    
}
