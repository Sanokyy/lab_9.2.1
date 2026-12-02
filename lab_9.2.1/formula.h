#pragma once

#ifndef Z100
#define Z100 250
#endif

#define MAXIMUM(a, b) (((a) > (b)) ? (a) : (b))
#define MINIMUM(a, b) (((a) < (b)) ? (a) : (b))
#define ABSOLUTE(a) (((a) < 0) ? -(a) : (a))
#define SQUARE(a) ((a) * (a))
#define CUBE(a) ((a) * (a) * (a))
#define PRINT_W(value) (cout << "w = " << (value) << '\n')

#if 100 < Z100 && Z100 < 300
#define CALCULATE_W(x, y, z) \
    MAXIMUM(ABSOLUTE(x) + ABSOLUTE(y) + ABSOLUTE(z), CUBE(x))
#elif Z100 > 300
#define CALCULATE_W(x, y, z) \
    MINIMUM(2 * (x) + (y), SQUARE(2 * (y) - (z)))
#else
#error For this variant, z must satisfy 1 < z < 3 or z > 3.
#endif