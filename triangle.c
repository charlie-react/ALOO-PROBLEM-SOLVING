#include <stdio.h>

int main() {
    int angle1, angle2, angle3;

    printf("Enter two angles of the triangle: ");
    scanf("%d %d", &angle1, &angle2);

    angle3 = 180 - (angle1 + angle2); 

    if (angle1 <= 0 || angle2 <= 0 || angle3 <= 0) {
        printf("input valid triangle angles.\n");
    } else {
        printf("Third angle is: %d degrees\n", angle3);
        if (angle1 == 90 || angle2 == 90 || angle3 == 90) {
            printf("This is a right-angled triangle.\n");
        } else {
            printf("This triangle is NOT a right-angled triangle.\n");
        }
    }

    return 0;
}