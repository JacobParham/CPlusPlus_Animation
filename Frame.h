#ifndef FRAME_H
#define FRAME_H

#include <string>
#include "Util.h"
#include "Filter.h"

/*
 * Our Frame specification:
 *
 * 1. Signature "UGA"
 * 2. width
 * 3. height
 * 4. pixels
 * 5. terminator ;
 */

void printColor(Color c);

/**
 * Represents a single "state" in an animation. A frame stores visual information 
 * like pixel colors as well as the dimensions of the image. For ease of parsing, 
 * each frame begins and ends with special characters.
 *
 * Colors are defined in Util.h.
 */
class Frame {
private:
	std::string signature;
	int width;
	int height;
	Color** pixels;

	void readPixels();
public:
	/** Integer representation of the largest valid Color. */
	const int maxColor = 7;

	/** Character used to end all UGA frames. */
	const char terminator = ';';

	Frame();
	~Frame();
	void printFrame(Filter* filter);
};

#endif
