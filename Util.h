#ifndef UTIL_H
#define UTIL_H

/**
 * This enum contains all available colors we can use.
 * Note that Color::none is not a color we can print.
 * Instead, it is used in the Filter classes to signify
 * that the original pixel color should be used.
 */
enum Color {black, red, green, yellow, blue, magenta, cyan, white, none};

#endif
