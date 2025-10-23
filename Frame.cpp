#include <iostream>
#include "Frame.h"
#include "Filter.h"
#include <string>
#include <stdexcept>

/**
 * Prints a specified Color using ANSI codes.
 *
 * @param c the Color to print
 */
void printColor(Color c) {
	// Print out space with background color c
	std::cout << "\033[" << (c + 40) << "m ";

	// Reset printing color
	std::cout << "\033[0m";
} // printColor

/**
 * Initalizes instance variables and checks signature.
 */
Frame::Frame() {
    std::cin >> this->signature;;
    if (this->signature != "UGA") {
        throw std::invalid_argument("Frame signature is not UGA");
    } // if
    std::cin >> this->width >> this->height; // parses width and height
    this->pixels = new Color*[this->height];
    for (int i = 0; i < this->height; i++) {
        this->pixels[i] = new Color[this->width]; // allocates memory for pixels
    } // for
    this->readPixels();
} // Frame

/**
 * Deletes memory allocated.
 */
Frame::~Frame() {
    for (int i = 0; i < this->height; i++) {
        delete[] this->pixels[i];
    } // for
    delete[] this->pixels;
} // ~Frame

/**
 * Reads all height x width pixels. Throws invalid argument if color is negative or greater than maxColor.
 */
void Frame::readPixels() {
    for (int i = 0; i < this->height; i++) {
        for (int j = 0; j < this->width; j++) {
            int value;
            std::cin >> value;
            if (value < 0 || value > this->maxColor) {
                throw std::invalid_argument("Invalid pixel color value");
            } // throw error
            this->pixels[i][j] = static_cast<Color>(value);
        } // for
    } // for
    char term;
    std::cin >> term;
    if (term != ';') {
        throw std::invalid_argument("Missing frame terminator");
    } // if
} // readPixels

/**
 * Prints all pixels in frame to screen and applies optional filter.
 */
void Frame::printFrame(Filter* filter) {
    for (int i = 0; i < height; i++) {
        for (int j = 0; j < width; j++) {
            Color color = pixels[i][j];
            if (filter) {
                Color filtered = filter->getColor(i, j);
                if (filtered != Color::none) {
                    color = filtered;
                } // if
            } // if
            printColor(color);
        } // for
        std::cout << "" << std::endl;
    } // for
} // printFrame
