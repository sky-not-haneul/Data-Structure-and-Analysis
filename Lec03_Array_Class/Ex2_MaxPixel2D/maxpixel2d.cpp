#include <cstdio>

const int W = 4;

int findMaxPixel(int img[][W], int h, int w) {
    int tmp = img[0][0];
    for (int y = 0; y < h; y++) {
        for (int x = 0; x < w; x++) {
            if (img[y][x] > tmp) {
                tmp = img[y][x];
            }
        }
    }
    return tmp;
}

int main() {
    int img[3][W] = {
        {10, 20, 30, 40},
        {50, 255, 70, 80},
        {90, 100, 110, 120}};
    printf("max pixel = %d\n", findMaxPixel(img, 3, W));
    return 0;
}
