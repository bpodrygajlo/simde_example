# Continue on error
set +e
CC=clang

# This fails
$CC test1.c -fsanitize=undefined -march=haswell -o test1_haswell.out

# This is sucessful on AVX512 cpus
$CC test1.c -fsanitize=undefined -march=native -o test1_native.out

# This should succeed on any cpu
$CC test2.c -fsanitize=undefined -march=haswell -o test2_haswell.out
$CC test2.c -fsanitize=undefined -march=native -o test2_native.out

# This should succeed on any cpu
$CC test3.c -fsanitize=undefined -march=haswell -o test3_haswell.out
$CC test3.c -fsanitize=undefined -march=native -o test3_native.out

