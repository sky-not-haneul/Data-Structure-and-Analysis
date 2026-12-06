#include <cstdio>

void sub(int x, int arr[]) {
    x = 10;
    arr[0] = 10;
}

int main() {
    int var = 0, list[10];
    list[0] = 0;
    sub(var, list);

}
