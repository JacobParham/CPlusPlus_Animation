#include "Filter.h"
#include <cstdlib>
#include <stdexcept>

/**
 * Draws blackline every offset num of rows.
 */
ScanLine::ScanLine(int offset) {
    if (offset < 2) {
        throw std::invalid_argument("ScanLine offset must be at least 2");
    } // if
    this->control = offset;
} // Scanline

/**
 * Returns black if row is a multiple of offset.
 */
Color ScanLine::getColor(int row, int col) {
    if ((row + 1) % control == 0 && row != 0) { // row + 1 to account for array indexing
        return Color::black;
    } // if
    return Color::none;
} // getColor

/**
 * Applies chance of random color to control.
 */
Noise::Noise(int prob) {
    if (prob < 1 || prob > 99) {
        throw std::invalid_argument("Invalid Noise probability");
    } // if
    this->control = prob;
} // Noise

/**
 * Generates random value to determine chance of applying noise filter.
 */
Color Noise::getColor(int row, int col) {
    int chance = rand() % 100;
    if (chance < this->control) {
        return static_cast<Color>(rand() % static_cast<int>(Color::none));
    } // if
    return Color::none;
} // getColor
