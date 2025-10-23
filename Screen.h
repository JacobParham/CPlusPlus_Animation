#ifndef SCREEN_H
#define SCREEN_H

#include <iostream>
#include <unistd.h>

/*
 * Clears the screen with ANSI magic.
 */
void clearScreen() {
	std::cout << "\033[2J"; // clears the screen
	std::cout << "\033[0;0H"; // moves the cursor back to (0,0)
} // clearScreen

/*
 * Adds delay when drawing images to avoid excessive flashing.
 */
void wait() {
	// 0.03 seconds
	// = 0.03e6 useconds
	usleep(333333);
} // wait

#endif
