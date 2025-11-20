#include <stdio.h>

void creer_matrice(int mat[3][3], int *a,int *b, int *c, int *d, int *e, int *f, int *g, int *h, int *k);
void afficher_matrice(int mat[3][3], int n);
void creer_SOMME_matrice(int mat[3][3], int *a,int *b, int *c, int *d, int *e, int *f, int *g, int *h, int *k);



int main(void)
{
    int A[3][3];
    int B[3][3];
    int somAB[3][3];
    int a, b, c, d, e, f, g, h, k;
    int n = 3;

    printf("Matrice 3*3 :\n");
    printf("\t\t [a][d][g] \n \t\t [b][e][h] \n \t\t [c][f][k] \n");
    printf("\n\n");

    printf("Entrez votre matrice A:\n");
    creer_matrice(A, &a, &b, &c, &d, &e, &f, &g, &h, &k);
    printf("Entrez votre matrice B:\n");
    creer_matrice(B, &a, &b, &c, &d, &e, &f, &g, &h, &k);

    printf("La matrice A est:\n");
    afficher_matrice(A, n);
    printf("\n");
    printf("La matrice B est:\n");
    afficher_matrice(B, n);

    return 0;
}

void creer_matrice(int mat[3][3], int *a,int *b, int *c, int *d, int *e, int *f, int *g, int *h, int *k)
{
    printf("La valeur de a: ");
    scanf("%d", a);

    printf("La valeur de b: ");
    scanf("%d", b);

    printf("La valeur de c: ");
    scanf("%d", c);

    printf("La valeur de d: ");
    scanf("%d", d);

    printf("La valeur de e: ");
    scanf("%d", e);

    printf("La valeur de f: ");
    scanf("%d", f);

    printf("La valeur de g: ");
    scanf("%d", g);

    printf("La valeur de h: ");
    scanf("%d", h);

    printf("La valeur de k: ");
    scanf("%d", k);

    mat[0][0] = *a;
    mat[1][0] = *b;
    mat[2][0] = *c;
    mat[0][1] = *d;
    mat[1][1] = *e;
    mat[2][1] = *f;
    mat[0][2] = *g;
    mat[1][2] = *h;
    mat[2][2] = *k;

    printf("\n\n");
}

void afficher_matrice(int mat[3][3], int n)
{
    int i, j;
    n = 3;

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            printf("[%d]", mat[i][j]);
        }

        printf("\n");
    }
}