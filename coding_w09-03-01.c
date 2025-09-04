#include <stdio.h>

int main() {
    int i = 0;
    
    while (i < 10) {
        i++;
        if (i == 4 || i == 6) { 
            // ถ้าเจอเลข 4 หรือ 6 ให้ข้ามไป
            continue;  
        }
        printf("%d ", i);
    }
    
    return 0;
}