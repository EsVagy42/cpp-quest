#include "display.h"

#include <iterator>
#include <vector>

void displayBar(int current, int max, int barWidth) {
    current = std::min(current, max);
    int fill = max != 0 ? (current * barWidth) / max : 0;
    std::cout << "[";
    for (int i = 0; i < fill; i++) {
        std::cout << "█";
    }
    for (int i = 0; i < barWidth - fill; i++) {
        std::cout << "░";
    }
    std::cout << "]";
}

void displayCharacter(const std::string& name, const std::string& charClass, int level, int health,
                      int maxHealth) {
    const int UI_WIDTH = 32;
    const int HEADER_WIDTH = 20;
    const int DESCRIPTION_WITDH = 8;
    const int STATUS_NUMBER_WIDTH = 3;
    const int BAR_PADDING = 2;
    const int BAR_WIDTH = 10;
    std::cout << std::string(UI_WIDTH, '=') << "\n";
    std::cout << std::setw(HEADER_WIDTH) << "CHARACTER SHEET" << "\n";
    std::cout << std::string(UI_WIDTH, '=') << "\n";
    std::cout << std::left;
    std::cout << std::setw(DESCRIPTION_WITDH) << "Name:" << name << "\n";
    std::cout << std::setw(DESCRIPTION_WITDH) << "Class:" << charClass << "\n";
    std::cout << std::setw(DESCRIPTION_WITDH) << "Level:" << level << "\n";
    std::cout << std::string(UI_WIDTH, '-') << "\n";
    std::cout << std::setw(DESCRIPTION_WITDH) << "Health:" << std::left
              << std::setw(STATUS_NUMBER_WIDTH) << health << " / " << std::setw(STATUS_NUMBER_WIDTH)
              << maxHealth << std::string(BAR_PADDING, ' ');
    displayBar(health, maxHealth, BAR_WIDTH);
    std::cout << "\n";
    std::cout << std::string(UI_WIDTH, '=') << "\n";
}

void displayInBases(int value) {
    // TODO: Implement base conversion display
    (void)value;
}
