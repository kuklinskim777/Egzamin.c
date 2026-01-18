#include <stdio.h>

int recursive_series(int n) {
    if (n <= 1) {
        return 1;
    }

    if (n % 2 == 0) {
        return recursive_series(n / 2) + 2;
    } else {
        return recursive_series(n - 1) * 3;
    }
}

int main() {
    int n;

    if (scanf("%d", &n) == 1) {
        int wynik = recursive_series(n);
        printf("%d\n", wynik);
    }

    return 0;
}