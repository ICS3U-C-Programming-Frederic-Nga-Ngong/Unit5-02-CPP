// Copyright (c) Year Fred All rights reserved.
// .
// Created by: Fred
// Date: Feb 18 2008
// Calculates area of triangle.

#include<iostream>
#include<string>

void area_triangle(float base, float height) {
    // Calculate area of triangle
    float area = (base * height) / 2;
    std::cout << "The area of the triangle is " << area << " cm²";
}
int main() {
    int base;
    int height;
    std::string base_str;
    std::string height_str;

    std::cout << "Enter the height of the triangle (cm): ";
    std::cin >> height_str;
    std::cout << "Enter the base of the triangle (cm): ";
    std::cin >> base_str;

    try {
        base = std::stof(base_str);
        height = std::stof(height_str);
        if (height <= 0 || base <= 0) {
            std::cout << "The base and the height should be greater than 0";
        } else {
            area_triangle(base, height);
        }
    } catch (std::invalid_argument) {
        std::cout << "One of your input is not a valid number. "
                     "Please, enter new ones"
                  << std::endl;
    }
}
