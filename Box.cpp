#include "Box.h"
#include <iostream>
using namespace std;

Box::Box() { length = 1; width = 1; height = 1; }
Box::Box(double l, double w, double h) { length = l; width = w; height = h; }
void Box::setLength(double l) { length = l; }
void Box::setWidth(double w) { width = w; }
void Box::setHeight(double h) { height = h; }
double Box::getLength() { return length; }
double Box::getWidth() { return width; }
double Box::getHeight() { return height; }
double Box::getVolume() { return length * width * height; }
double Box::getSurfaceArea() { return 2 * (length*width + length*height + width*height); }
void Box::print() {
    cout << "Box: " << length << " x " << width << " x " << height;
    cout << " | Volume: " << getVolume() << " | Surface: " << getSurfaceArea() << endl;
}

int main() {
    Box boxes[4] = { Box(2,3,4), Box(1,1,1), Box(5,2,3), Box(3,3,3) };
    // Sort by Volume - Bubble Sort
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 3 - i; j++) {
            if (boxes[j].getVolume() > boxes[j+1].getVolume()) {
                Box temp = boxes[j];
                boxes[j] = boxes[j+1];
                boxes[j+1] = temp;
            }
        }
    }
    cout << "Boxes sorted by Volume:" << endl;
    for (int i = 0; i < 4; i++) boxes[i].print();
    return 0;
}
