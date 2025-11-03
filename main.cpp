#include <iostream>
#include "Shapes.h"
#include "Sorting.h"
#include "Searching.h"


int main() {
    std::cout << "Shape analyser Sort, and Search Application \n";

    int choice;
    std::cout << "Select a shape:\n1. Circle\n2. Triangle\n3. Rectangle\nEnter choice: ";
    std::cin >> choice;

    double area = 0.0;

    if (choice == 1) {
        double r;
        std::cout << "Enter radius: ";
        std::cin >> r;
        Circle c(r);
        area = c.circArea();
        std::cout << "Area of circle: " << area << std::endl;
    }
    else if (choice == 2) {
        double base;
        double height;
        double side3;
        std::cout << "Enter base, height, and third side: ";
        std::cin >> base >> height >> side3;
        Triangle t(base, height, side3);
        area = t.triArea();
        std::cout << "Area of triangle: " << area << std::endl;
    }
    else if (choice == 3) {
        double l;
        double w;
        std::cout << "Enter length and width: ";
        std::cin >> l >> w;
        Rectangle r(l, w);
        area = r.recArea();
        std::cout << "Area of rectangle: " << area << std::endl;
    }
    else {
        std::cout << "Invalid choice.\n";
        return 0;
    }

    std::cout << "\n Sorting and Searching \n";

    // Example array of shape areas
    double areas[];
    std::cout << "Enter three shape areas: ";
    std::cin >> std::areas[0] >> std::areas[1] >> std::areas[2];

    std::cout << "Maximum area is: " << Max_arr(areas, 3) << std::endl;

    int shapes[] = { 1, 2, 3 }; // 1=Circle, 2=Triangle, 3=Rectangle
    int target;
    std::cout << "Enter shape number to search (1-3): ";
    std::cin >> target;
    int index = searchArr(shapes, 3, target);
    if (index != -1)
        std::cout << "Shape found at index: " << index << std::endl;
    else
        std::cout << "Shape not found.\n";


    return 0;
}