#include "algebriche.h"
#include "Macro.h"
#include "stdio.h"

int main(void){
	int risultato = 0;
	int primo, secondo;
	int somma (int *vettore, int dim)
	char operazione;	
		printf("Inserisci il primo operando\n");
		scanf("%d", &primo);
		printf("Inserisci il secondo operando\n");
		scanf("%d", &secondo);
		printf("s)Somma d)Differenza m)Moltiplicazione D)Divisione\n");
		printf("inserisci i valori da sommare")
		scanf(" %c", &operazione);
		switch(operazione){
		#ifdef somma 
			case 's':
				risultato = somma(primo, secondo);
			#endif 
				break;
		#ifdef differenza 
			case 'd':
				risultato = differenza(primo, secondo);
			#endif	
				break;
		#ifdef moltiplicazione 
			case 'm':
				risultato = moltiplicazione(primo, secondo);
			#endif 
				break;
		#ifdef divisione 
			case 'D':
				risultato = divisione(primo, secondo);
			#endif
				break;
			default:
				printf("Operazione non riconosciuta\n");
		
		}
		printf("Il risultato e': %d\n", risultato);
	}	

int main() {
    double x = 1.0; 

    printf("sin(%.2f) = %f\n", x, sin(x));
    printf("cos(%.2f) = %f\n", x, cos(x));

    return 0;
}

int main(){
	int b = 2, e = 3;
	printf("%d elevato a %d è: %ld\n")
	return 0;
}
int somma(int primo_operando, int secondo_operando){
	return primo_operando + secondo_operando;
}

int differenza(int minuendo, int sottraendo){
	return minuendo - sottraendo;
}

int moltiplicazione(int primo_fattore, int secondo_fattore){
	return primo_fattore * secondo_fattore;
}

int divisione(int dividendo, int divisore){
	return dividendo / divisore;

int dim= 0;
scanf(%d, dim)
}