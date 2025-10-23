#ifndef FILTER_H
#define FILTER_H

#include "Util.h"

/**
 * A filter is applied on top of a frame to change
 * how pixels are rendered based on some control.
 */
class Filter {
protected:
	int control;
public:
	virtual Color getColor(int x, int y) = 0;
	Filter() {}
	virtual ~Filter() {}
};

/**
 * A ScanLine selectively draws black pixels
 * for every {@code control} lines.
 */
class ScanLine : public Filter {
public:
	ScanLine(int offset);
	Color getColor(int x, int y) override;
};

/**
 * A Noise filter overrides each pixel's
 * color with a random color with {@code control}
 * probability.
 */
class Noise : public Filter {
public:
	Noise(int prob);
	Color getColor(int x, int y) override;
};

#endif
