#include <stdio.h>
#include <string.h>
 
 
int main()
{
    char ID[10];
    char nombre[20];
    int stock=0;
    float precio;
    int opc = 0, opc2 = 0;
    int aux;
    int len;
    int cantidad;
    float ganancias = 0;
    do{
        printf("Seleccione una opcion\n");
        printf("1.Registrar producto\n");
        printf("2.Vender producto\n");
        printf("3.Reabastecer producto\n");
        printf("4.Consultar informacion\n");
        printf("5.Ganancias totales\n");

        do{
            printf(">> ");
            
            aux = scanf("%d",&opc);
            if(aux != 1 || opc < 0){
                printf("Valor ingresado erroneo\n");
            }
        }while(aux != 1 || opc < 0);

        switch(opc){
            case 1:
                printf("Ingrese el ID del producto: ");
                scanf("%s",&ID);
                printf("Ingrese el nombre del producto: ");
                getchar();
                fgets(nombre,20,stdin);
                len = strlen(nombre) - 1;
                nombre[len] = '\0';   
                printf("Ingrese el stock del producto: ");
                do{
                    getchar();
                    aux = scanf("%d",&stock);
                    if(aux != 1 || stock < 0){
                        printf("Valor ingresado erroneo\n");
                    }
                }while(aux != 1 || stock < 0);

                printf("Ingrese el precio del producto: ");
                do{
                    getchar();
                    aux = scanf("%f",&precio);
                    if(aux != 1 || precio < 0){
                        printf("Valor ingresado erroneo\n");
                    }
                }while(aux != 1 || precio < 0);

            break;
            case 2:
                printf("Ingrese la cantidad a vender: ");
                do
                {
                    getchar();
                    aux = scanf("%d",&cantidad);
                    if(aux != 1 || cantidad < 0){
                        printf("Valor ingresado erroneo\n");
                    }
                }while(aux != 1 || cantidad < 0);

                if(cantidad > stock)
                {
                    printf("No hay suficiente stock para vender esa cantidad\n");
                }
                else
                {
                    stock -= cantidad;
                    ganancias += cantidad * precio;
                    printf("Venta realizada con exito\n");
                }
            break;
            case 3:
                printf("Ingrese la cantidad a reabastecer: ");
                do
                {
                    getchar();
                    aux = scanf("%d",&cantidad);
                    if(aux != 1 || cantidad < 0){
                        printf("Valor ingresado erroneo\n");
                    }
                }while(aux != 1 || cantidad < 0);

                stock += cantidad;
                printf("Reabastecimiento realizado con exito\n");
            break;
            case 4:
                printf("Informacion del producto:\n");
                printf("ID: %s\n",ID);
                printf("Nombre: %s\n",nombre);
                printf("Stock: %d\n",stock);
                printf("Precio: %0.2f\n",precio);
            break;
            case 5:
                printf("Ganancias totales: %0.2f$\n",ganancias);
            break;
            default:
                printf("No existe la opcion\n");
        }
        do
        {
            printf("Desea seleccionar otra opcion 1.Si/2.No: ");
            scanf("%d",&opc2);
            if (opc2 != 1 && opc2 != 2)
            {
                printf("Valor ingresado erroneo\n");
            }
            
        } while (opc2 != 1 && opc2 != 2);
        
    }while(opc2 == 1 );
    
    return 0;
}