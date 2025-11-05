This repository demonstrates examples and usage of the SIMDe (SIMD Everywhere) with AVX512 instructions

`test1.c` - plain avx512
`test2.c` - ue simde directly
`test3.c` - replace `<immintrin>` with `<simde>` with minimal code changes

use `build.sh` for build instructions

A simple way to test that the code generated is not using AVX512 insturctions is to
disassemble the executable and look for `zmm` registers.

e.g.

`objdump -d test3_native.out | grep zmm`
