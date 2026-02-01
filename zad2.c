#include <stdio.h>

int recursive_seq(int n){
    int S;
    if (n < 0){
        return 0;
    }
    else if (n == 0){
        return S = 1;
    }
    else if (n > 0 && n % 4 == 0){
        return S = recursive_seq(n-1) + (n%2);
    }
    else if (n > 0 && n % 4 == 1){
        return S = recursive_seq(n-2)*2;
    }
    else{
        return S = recursive_seq(n-1)- recursive_seq(n-2);
    }
}

int main()
{
    int n;
    scanf("%d", &n);
    int wynik = recursive_seq(n);
    printf("%d", wynik);
}