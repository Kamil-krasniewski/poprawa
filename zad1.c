#include <stdio.h>

int process_trajectory(int n){
    int waga = 0;
    while (n > 1){
        if(n % 2 == 1 && n % 3 == 0){
            waga += n % 10;
            n /= 3;
          //  continue;
        }
        else if (n % 2 == 0){
            waga--;
            n /= 2;
          //  continue;
        }
        else{
            waga += n;
            n--;
           // continue;
        }
    }
    return waga;
}

int main()
{
    int n;
    scanf("%d", &n);
    int wynik = process_trajectory(n);
    printf("%d", wynik);
}