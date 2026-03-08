#include<stdlib.h>
#include<stdio.h>
#include<time.h>

//Prototipos
void insertion_sort(int[],int);
void llenar_aleatorio(int[],int);
void llenar_manual(int[],int);
void imprime_arreglo(int[],int);

int main(){

    int array[100],size,casos;
    printf("Dame el tamaño del arreglo: \n");
    scanf("%d",&size);
    do{
        printf("Seleccion si quieres llenar el arreglo de manera: \n 1-Manual \n 2-Automatica \n 0-Salir \n");
        scanf("%d",&casos);
        switch(casos){
            case 1:
                llenar_manual(array,size);
                printf("Arreglo Desordenado: \n");
                imprime_arreglo(array,size);
                insertion_sort(array,size);
                printf("Arreglo Ordenado: \n");
                imprime_arreglo(array,size);
                break;

            case 2:
                llenar_aleatorio(array,size);
                printf("Arreglo Desordenado: \n");
                imprime_arreglo(array,size);
                insertion_sort(array,size);
                printf("Arreglo Ordenado: \n");
                imprime_arreglo(array,size);
                break;
            
            case 0:
                printf("Saiendo del programa. \n");
                break;
            
            default:
                printf("Opcion no valida, intentalo de nuevo. \n");
                break;
        }
    } while (casos != 0);
    
    return 0;
}

//Declaracion de Funciones

void llenar_aleatorio(int array[],int size){
    srand(time(NULL));
    for(int i=0;i<size;i++){
        array[i] = rand() % 100 + 1;         
    }
    printf("\n");
}

void llenar_manual(int array[],int size){
    for(int i=0;i<size;i++){
        printf("Dame el valor para la posicion [%d]: \n",i);
        scanf("%d",&array[i]);
    }
    printf("\n");
}

void imprime_arreglo(int array[],int size){
    for(int i=0;i<size;i++){
        printf("[%d]\t",array[i]);
    }
    printf("\n");
}

void insertion_sort(int array[],int size){
    int i,j,key;
    for(i=1;i<size;i++){
        key = array[i];
        j = i-1;
        while(j>=0 && array[j]>key){
            array[j+1] = array[j];
            j = j-1;
        }
        array[j+1] = key;
    }
}