#include <stdio.h>
#include <windows.h>

int main() {
    SetConsoleOutputCP(CP_UTF8);
    int num;
    int i=1;

    // รับค่าแม่สูตรคูณจากผู้ใช้
    printf("กรุณาใส่แม่สูตรคูณที่ต้องการ: ");
    scanf("%d", &num);
    
        printf("ผลลัพธ์ของแม่สูตรคูร %d คือ : \n", num);
        while (i <= 12) {
            printf("%d x %d = %d\n", num, i, num * i);
            i++; //i = i + 1;
        }
    

    return 0;
    }