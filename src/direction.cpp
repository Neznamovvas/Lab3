#include "../include/direction.h"
#include "../include/figure_array.h"

void printMenu() {
    std::cout << "\n=== Figure Management System ===\n";
    std::cout << "1. Add figure\n";
    std::cout << "2. Remove figure by index\n";
    std::cout << "3. Print all figures info\n";
    std::cout << "4. Print all vertices\n";
    std::cout << "5. Calculate total area\n";
    std::cout << "6. Clear all figures\n";
    std::cout << "7. Exit\n";
    std::cout << "Choose option: ";
}

void addFigureMenu(FigureArray& figures) {
    std::cout << "Choose figure type:\n";
    std::cout << "1 - Pentagon (5 vertices)\n";
    std::cout << "2 - Hexagon (6 vertices)\n";
    std::cout << "3 - Octagon (8 vertices)\n";
    std::cout << "Enter choice: ";
    
    int choice;
    std::cin >> choice;
    
    try {
        figures.createAndAddFigure(choice);
        std::cout << "Figure added successfully!\n";
    } catch (const std::exception& e) {
        std::cout << "Error adding figure: " << e.what() << std::endl;
    }
}

void removeFigureMenu(FigureArray& figures) {
    if (figures.empty()) {
        std::cout << "No figures to remove.\n";
        return;
    }
    
    std::cout << "Enter index to remove (0-" << figures.size() - 1 << "): ";
    int index;
    std::cin >> index;
    
    try {
        figures.removeFigure(index);
        std::cout << "Figure removed successfully!\n";
    } catch (const std::exception& e) {
        std::cout << "Error removing figure: " << e.what() << std::endl;
    }
}