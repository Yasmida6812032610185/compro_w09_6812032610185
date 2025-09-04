#include <stdio.h>

int main() {
    int start, stop;

    while (1) {
        // รับค่าจากผู้ใช้
        printf("Enter start number: ");
        scanf("%d", &start);

        printf("Enter stop number: ");
        scanf("%d", &stop);

        // ตรวจสอบเงื่อนไข
        if (start < stop) {
            // กรณีถูกต้อง ดำเนินการต่อ
            break;
        } else if (start == stop) {
            printf("Your Start number is equal to Stop number, please try again!!\n\n");
        } else {
            printf("Your Start number is greater than Stop number, please try again!!\n\n");
        }
    }

    // แสดงค่าที่รับได้ถูกต้อง
    printf("Start number is: %d and stop number is: %d\n", start, stop);
    printf("Sequence from start to stop: ");

    for (int i = start; i <= stop; i++) {
        printf("%d ", i);
    }

    printf("\nThank you.\n");

    return 0;
}
