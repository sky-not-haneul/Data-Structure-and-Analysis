#include <cstdio>

int findArrayMax(int score[], int n) {
    int tmp = score[0];
    for (int i = 1; i < n; i++) {
        if (score[i] > tmp) {
            tmp = score[i];
        }
    }
    return tmp;
}

int main() {
    int score[5] = {1, 10, 2, 4, 5};
    int length = sizeof(score) / sizeof(score[0]);
    int out = findArrayMax(score, length);
    printf("result = %d\n", out);
    return 0;
}
