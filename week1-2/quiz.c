#include <stdio.h>

int main() {
    float programming = 4.0;   // A
    float drawing     = 3.5;   // B+
    float mechanics   = 3.5;   // B+
    float math1       = 3.0;   // B
    float gps;

    gps = (programming + drawing + mechanics + math1) / 4;

    printf("Programming  :  A\n");
    printf("Drawing      :  B+\n");
    printf("Mechanics    :  B+\n");
    printf("Math         :  B\n");
    printf("GPS          :  %.2f\n", gps);

    return 0;
}