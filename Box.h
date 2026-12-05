#pragma once

class Box {
private:
    double length, width, height;
public:
    Box();
    Box(double l, double w, double h);
    void setLength(double l);
    void setWidth(double w);
    void setHeight(double h);
    double getLength();
    double getWidth();
    double getHeight();
    double getVolume();
    double getSurfaceArea();
    void print();
};
