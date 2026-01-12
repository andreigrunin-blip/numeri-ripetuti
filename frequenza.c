#include <stdio.h>
int main()
{
	int n, i, j;
	int duplicati=0;
	int numero;
	printf("Inserisci la dimensione del vettore: ");
	scanf("%d", &n);
	int vet[n];
	for (i=0;i<n;i++)
	{
		printf("Inserisci elemento %d: ", i);
		scanf("%d", &vet[i]);
	}
	printf("Gli elementi del vettore sono \n");
	for (i=0;i<n;i++)
	{
		printf("V[%d]=%d\n", i, vet[i]);
	}
	printf("La frequenza di tutti gli elementi di un array: \n");
	for (i=0;i<n;i++)
	{
		if(vet[i]==vet[j])
		{
			vet[i]=numero;
			duplicati++;
		}
	}
	for (i=0;i<n;i++)
	{
		printf("%d si verifica %d volte \n", vet[i], duplicati);
	}
}
