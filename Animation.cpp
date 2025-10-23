#include "Animation.h"
#include <iostream>
#include <stdexcept>
#include "Screen.h"

/**
 * Constructor for Animation. Parses frames, creates a new frame object for every image frame,
 * and pushes them to frames vector. Saves filter.
 */
Animation::Animation(Filter* filter) {
    std::cin >> numFrames; // parse frames
    if (numFrames < 0) {
        throw std::invalid_argument("Invalid number of frames");
    } // if

    for (int i = 0; i < numFrames; i++) {
        Frame* frame = new Frame();
        this->frames.push_back(frame);
    } // for

    this->filter = filter;
} // Animation

/**
 * Frees all dynamically-allocated Frame objects.
 */
Animation::~Animation() {
    for (Frame* frame : this->frames) {
        delete frame;
    } // for
} // ~Animation

/**
 * Prints each frame to the screen with some delay.
 */
void Animation::animate() {
    for (Frame* frame : this->frames) {
        clearScreen();
        frame->printFrame(filter);
        wait(); // delay
    } // for
} // animate
