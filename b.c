#include <stdio.h>
#include <stdlib.h>

int main (){

    int inp ,n,i,j,v1, v2, k;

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
                    printf("Enter 1st and 2nd vertices: ");
                    scanf("%d %d", &v1, &v2);
                    if (graph != NULL) {
                        *(graph + v1 * n + v2) = 1;
                        *(graph + v2 * n + v1) = 1;
                        
                    break;
                    }

                    case 3:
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