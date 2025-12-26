#include <stdio.h>
int main() {
    int h, m, s;
    int add;
    scanf("%d:%d:%d", &h, &m, &s);
    printf("hour:%d\nminute:%d\nsecond:%d\n", h, m, s);

    scanf("%d", &add);
    printf("next minutes: %d\n", add);

    m = m + add;

    if (m >= 60) {
        h = h + (m / 60); 
        m = m % 60;       
    }

    if (h >= 24) {
        h = h % 24; 
    }

    printf("hour:%d\nminute:%d\nsecond:%d", h, m, s);

    return 0;
}
