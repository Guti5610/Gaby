#include <stdio.h>


int numero_duplicado(int a){
    a=a*2;

    return a;

}


int main(){
    int numero;
    printf("Ingrese el numero a duplicar:\n");
    scanf("%d",&numero);
    numero = numero_duplicado(numero);
    printf("Holaaaaaaaa este es tu numero duplicado: %d\n",numero);

    return 0;

}
