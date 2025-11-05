#include <simde/x86/avx512.h>
#include <stdio.h>

simde__m512i func(simde__m512i a, simde__m512i b) {
    return simde_mm512_add_epi32(a, b);
}

int main() {
    simde__m512i a = simde_mm512_set_epi32(1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1);
    simde__m512i b = a;
    simde__m512i c = func(a,b);
    int tab[16];
    simde_mm512_storeu_epi32(tab, c);
    for (int i = 0; i < sizeof(tab)/sizeof(tab[0]); i++) {
        printf("%d ", tab[i]);
    }
    printf("\n");
}
