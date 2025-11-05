
#define SIMDE_ENABLE_NATIVE_ALIASES
#include <simde/x86/avx512.h>
#include <stdio.h>

__m512i func(__m512i a, __m512i b) {
    return _mm512_add_epi32(a, b);
}

int main() {
    __m512i a = _mm512_set_epi32(1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1);
    __m512i b = a;
    __m512i c = func(a,b);
    int tab[16];
    _mm512_storeu_epi32(tab, c);
    for (int i = 0; i < sizeof(tab)/sizeof(tab[0]); i++) {
        printf("%d ", tab[i]);
    }
    printf("\n");
}
