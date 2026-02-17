#include<stdio.h>

int main()
{
    int X,n,i,somme=0,cpt=0,cpt2=0;
    float moy;
    do
    {
        printf("saisir n entiers positifs:");
        scanf("%d",&n);
    }
    while (n<0);
    for( i=0; i<n; i++){
        do
        {

            puts("Veuillez saisirn un entier negatif:");
            scanf("%d",&X);
        }
        while (X>0);

    if(X%2==0){
        cpt++;
        somme=somme+X;
    }else
        cpt2++;
    }
    moy=(float)somme/cpt;
    printf("la moyenne est:%.2f\n",moy);
    printf("%d",cpt2);






return 0;
}











