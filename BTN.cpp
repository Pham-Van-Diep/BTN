#include <stdio.h>

int main(){
    int n = 1, dem = 0;

    while (dem < 20) {
        int sum = 0;
        for (int i = 1; i < n; i++) {
            if (n % i == 0)
                sum += i;
        }
        if (sum == n) {
            printf("%d ", n);
            dem++;
        }
        n++;
    }

    return 0;
}