#ifndef ANIMATION_H
#define ANIMATION_H

#include <vector>
#include "Frame.h"
#include "Filter.h"

/**
 * Represents a series of frames that can be drawn in succession,
 * creating the illusion of movement. You can assume all animations
 * have at least one frame.
 */
class Animation {
private:
	int numFrames;
	std::vector<Frame*> frames;
	Filter* filter;
public:
	Animation(Filter* filter);
	~Animation();
	void animate();
};

#endif
