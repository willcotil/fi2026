#include <stdio.h>
//13 companheiro => Fatorial

int main(){
  int n = 0;
  int atual = 0;
  int fatorial = 1;
  printf("Digite um numero maior que zero\n");
  scanf("%d", &n);
  
  if(n <= 0){
    printf("Numero invalido, tem que ser maior que 0");
  }else{
    //usuario digitou 5
      atual = n;
      while(atual > 1){
        fatorial = atual * fatorial;
        atual = atual - 1;
        // atual = 0; fatorial=120;
      }
      printf("O valor do fatorial de %d eh %d",n,fatorial);
    }
  return 0;
}

//5×4×3×2×1 = 5x4 = 20x3 = 60x2 = 120x1 = 120;
//6x5x4x3x2x1 = 720
