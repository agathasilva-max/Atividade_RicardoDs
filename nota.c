# include <stdio.h>

int main(){
    float notasB1[2][2];
    float notasB2[2][2];
    float NotasMedias[2][2];
// Notas B1
    notasB1[0][0] = 8.5;
    notasB1[0][1] = 7.0;
    notasB1[1][0] = 6.8;
    notasB1[1][1] = 5.9;
// Notas B2
    notasB2[0][0] = 7.6;
    notasB2[0][1] = 6.4;
    notasB2[1][0] = 5.1;
    notasB2[1][1] = 8.5;
// Notas Medias    
    NotasMedias[0][0] = (NotasB1[0][0]+Notas[0][0]/2);
    NotasMedias[0][1] = (NotasB1[0][1]+Notas[0][1]/2);
    NotasMedias[1][0] = (NotasB1[1][0]+Notas[1][0]/2);
    NotasMedias[1][1] = (NotasB1[1][1]+Notas[1][1]/2);

    printf(" --- NOTAS MEDIAS DO 1° BIMESTRE ---------- \n");
    printf("Notas-1_B1 | Nota-1_B2 | Nota-Média-Aluno\n");   
    printf("Média = %.1f + %.1f = %.1f \n", NotasB1 [0][0], NotasMedias[0][0]);            
x   printf ("--------------\n");
    printf("Média = %.1f + %.1f = %.1f \n", NotasB1 [0][1], NotasMedias[0][1]); 
x   printf ("--------------\n");
    printf("Média = %.1f + %.1f = %.1f \n", NotasB1 [1][0], NotasMedias[1][0]); 
x   printf ("--------------\n");    
    printf("Média = %.1f + %.1f = %.1f \n", NotasB1 [1][0], NotasMedias[1][1]);    
 
    return 0;
}       