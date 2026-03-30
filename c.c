#include <stdio.h>
#include <stdlib.h>

int main (){

    int inp ,n,i,j,v1, v2, k;

    char ch;

    int *graph=NULL;

    while (1) {
        printf ("press 1 to create a graph \n2 add an edge \n3 to show the graph \n4 to exit:");
        scanf("%d", &inp);
        switch (inp) {
            case 1:
                printf("Enter the number of nodes: ");
                scanf("%d", &n);
                graph =calloc (n*n, sizeof(int));

                int k=0;
                for (i=0; i<n; i++){
                    for (j=0; j<n; j++){
                        printf(",*(graph +k++)");
                        printf ("\n");
                    }
                    break;
                    case 2:
                    printf("\nVertex 1 is connected to vertex 2, where the vertices are:");
                        scanf("%d %d", &v1, &v2);

                        fflush(stdin);

                        printf ("\nWhether the vertex 2 is also connected to vertex 1? (y/n): ");
                        scanf("%c", &ch);

                        *(graph +(n*v1+v2))=1;
                        if (ch == 'y') {
                            *(graph +(n*v2+v1))=1;
                        
                    break;
                    

                    case 3:
                    printf("\n\n");
                    k=0;
                    for (i=0; i<n; i++){
                        for (j=0; j<n; j++)
                            printf ("%d ", *(graph + k++));
                        printf ("\n");
                    }
                    break;
                
                    default:
                        exit(0);
                }
            }
            return 0;

        }
    }