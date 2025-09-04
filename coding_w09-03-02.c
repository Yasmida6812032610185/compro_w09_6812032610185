#include <stdio.h>

int main() {
    int i;
    
    for (i = 1; i <= 10; i++) {
        if (i == 4 || i == 6) { 
            // ข้ามเลข 4 และ 6
            continue;
        }
        printf("%d ", i);
    }
    
    return 0;
}