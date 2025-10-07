#include <stdio.h>
#include <string.h>

int main(void){
    int x, i, sum = 0;
    char type[] = 'O', 'B', 'A'; 


    printf("Enter number of transactions: ");
    scanf("%d", &x);
    int numbers[x];

    for (i = type[]; i++){
         printf("Enter  Channel Type for TXN %d (O, B, A):\n");
         scanf("%s", type);
    }
    return 0;
}
