#include "create_and_check.h"
#include <cstdlib>

void gan_gia_tri(int* mang, int& a) {
    
    for (int i = 0; i < a; i++) {
            (mang)[i] = rand() % 100; 
        }
    }

    int check_prime(int a) {
    for (int i = 0; i < a; i++) {
        if (a < 2) return 0;
        else if (a == 2 || a == 3) continue;

        for (int j = 2; j <= a/2; j++) {
            if(a % j == 0) {
                return 0;
            }
        }
    }
    return 1;
}
