

#include <stdio.h>
#include <stdlib.h>

void sort_split(int *arr, int len){
    for (int i=0; i < len -1; i++){
        for (int j =0; j < len -i -1; j++){
            int zamiana = 0;
            if (*(arr+j) % 2 !=0 && *(arr+j+1) % 2 == 0){
                zamiana = 1;
            }
            else if (*(arr+j) % 2 == 0 && *(arr+j+1) % 2 ==0 && *(arr+j) > *(arr+j+1)){
                zamiana = 1;
            }
            else if (*(arr+j) % 2 != 0 && *(arr+j+1) % 2 != 0 && *(arr+j) < *(arr+j+1)){
                zamiana = 1;
            }
            if (zamiana){
                int temp = *(arr+j);
                *(arr+j) = *(arr+j+1);
                *(arr+j+1) = temp;
            }
        }
    }
}

int main()
{
    int n;
    scanf("%d", &n);
    int arr[n];
   for(int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    sort_split(arr, n);
    for (int i = 0; i < n; i++){
        printf("%d ", arr[i]);
    }
}