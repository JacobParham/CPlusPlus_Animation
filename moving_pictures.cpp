#include <string>
#include <iostream>
#include <unistd.h>
#include <cstdlib>
#include "Animation.h"
#include "Filter.h"

/**
 * Forces the user to redirect input.
 * In the future, we'll see how we can do this using library calls.
 */
void assertInputRedirection() {
	if (isatty(STDIN_FILENO)) {
		std::cout << "USAGE: ./moving_pictures [filterType] [filterControl] < /path/to/image.uga" << std::endl;
		exit(EXIT_FAILURE);
	} // if
} // assertInputRedirection

/**
 * Main function for program.
 */
int main(int argc, char* argv[]) {
	assertInputRedirection();
    Filter* filter;
    if (argc >= 3) {
        std::string type = argv[1];
        int control = std::stoi(argv[2]);
        if (type == "ScanLine") {
            filter = new ScanLine(control);
        } else if (type == "Noise") {
            filter = new Noise(control);
        } else {
            filter = nullptr;
        }
    } // if
    else {
        filter = nullptr;
    } // if

    Animation* animation = new Animation(filter); // new animation
    animation->animate();

    delete animation;
    delete filter;

	return EXIT_SUCCESS;
} // main
