#include <stdio.h>

int main() {
    int start, stop;

    // รับค่าจากผู้ใช้
    printf("Enter start number: ");
    scanf("%d", &start);

    printf("Enter stop number: ");
    scanf("%d", &stop);

    // แสดงข้อความยืนยันค่าที่รับเข้ามา
    printf("Start number is %d and stop number is %d\n", start, stop);

    // เส้นคั่น
    printf("---------------\n");

    // แสดงลำดับเลขจาก start ถึง stop
    printf("Sequence from start to stop: ");
    for (int i = start; i <= stop; i++) {
        printf("%d ", i);
    }

    // แสดงข้อความปิดท้าย
    printf("\nThank you.\n");

    return 0;
}
