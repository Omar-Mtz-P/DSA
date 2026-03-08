#include<stdlib.h>
#include<stdio.h>
#include<time.h>

//Prototipos
void bubble_sort(int[],int);
void llena_aleatorio(int[],int);
void llena_manual(int[],int);
void imprime_arreglo(int[],int);
void intercambio(int*,int*);


int main(){

    int array[100],size,casos;
    printf("Dame el tamaño del arreglo: \n");
    scanf("%d",&size);
    do {
        printf("Selecciona si prefieres llenar manual o aleatorio:\n 1-Manual \n 2-Aleatorio \n 0-Salir\n");
        scanf("%d",&casos);
        
        switch (casos){
        case 1:
            llena_manual(array,size);
            printf("Arreglo sin ordenar: \n");
            imprime_arreglo(array,size);
            bubble_sort(array,size);
            printf("Arreglo ordenado: \n");
            imprime_arreglo(array,size);
            break;
        
        case 2:
            llena_aleatorio(array,size);
            printf("Arreglo sin ordenar: \n");
            imprime_arreglo(array,size);
            bubble_sort(array,size);
            printf("Arreglo ordenado: \n");
            imprime_arreglo(array,size);
            break;

        case 0:
            printf("Saliendo del programa\n");
            break;

        default:
            printf("Opcion no valida, Intentalo de nuevo\n");
            break;
        }
    } while (casos != 0);
    
    return 0;
}

//Implementacion de Funciones

void llena_aleatorio(int array[], int size){
    srand(time(NULL));
    for(int i=0;i<size;i++){
        array[i] = rand() % 100+1;  
    }
    printf("\n");
}

void llena_manual(int array[],int size){
    for(int i=0;i<size;i++){
        printf("Dame el valor para la ubicacion [%d]: ",i);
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

void intercambio(int *a,int *b){
    int temp = *b;
    *b = *a;
    *a = temp; 
}

void bubble_sort(int array[],int size){
    for(int i=0;i<size;i++){
        for(int j=0;j<size-1-i;j++){
            if(array[j]>array[j+1]){
                intercambio(&array[j],&array[j+1]);
            }
        }
    }
}