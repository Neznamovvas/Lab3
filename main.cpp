#include "./include/figure_array.h"
#include "./include/direction.h"

int main() {
    FigureArray figures;
    
    while (true) {
        printMenu();
        int choice;
        std::cin >> choice;
        
        try {
            switch (choice) {
                case 1:
                    addFigureMenu(figures);
                    break;
                case 2:
                    removeFigureMenu(figures);
                    break;
                case 3:
                    figures.printAllInfo();
                    break;
                case 4:
                    figures.printAllVertices();
                    break;
                case 5:
                    std::cout << "Total area of all figures: " << figures.totalArea() << std::endl;
                    break;
                case 6:
                    figures.clear();
                    std::cout << "All figures cleared!\n";
                    break;
                case 7:
                    std::cout << "Goodbye!\n";
                    return 0;
                default:
                    std::cout << "Invalid option!\n";
            }
        } catch (const std::exception& e) {
            std::cout << "Error: " << e.what() << std::endl;
        }
    }
    
    return 0;
}
