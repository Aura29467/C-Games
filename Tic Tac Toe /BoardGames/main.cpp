#include "BoardGame_Framework.h"
#include "XO_Game.h"
#include "DiamondXO_Game.h"
#include "MisereXO_Game.h"
#include "Obstacle_XO_Game.h"
#include "Memory_XO.h"
#include <iostream>
#include <limits>
#include <memory>

void play_xo() {
    auto ui = std::make_shared<XOConsoleUI>();
    auto board = std::make_shared<XOBoard>();
    auto players = ui->setup_players();

    bgf::GameEngine<char> game(board, players, ui);
    game.run();
}

void play_memory_xo()
{
    auto ui = std::make_shared<MemoryConsole>(3);
    auto board = std::make_shared<Memory_board>(3, 3);
    auto players = ui->setup_players();

    bgf::GameEngine<char> game(board, players, ui);
    game.run();
}

void play_obstacle_xo() {
    auto ui = std::make_shared<ObstacleXOConsoleUI>();
    auto board = std::make_shared<ObstacleXOBoard>();
    auto players = ui->setup_players();

    bgf::GameEngine<char> game(board, players, ui);
    game.run();
}

void play_diamond_xo() {
    auto ui = std::make_shared<DiamondXOConsoleUI>();
    auto board = std::make_shared<DiamondXOBoard>();
    auto players = ui->setup_players();

    bgf::GameEngine<char> game(board, players, ui);
    game.run();
}

void play_misere_xo() {
    auto ui = std::make_shared<MisereXOConsoleUI>();
    auto board = std::make_shared<MisereXOBoard>();
    auto players = ui->setup_players();

    bgf::GameEngine<char> game(board, players, ui);
    game.run();
}

int main() {
    while (true) {
        std::cout << "\n==============================\n"
            << "   FCAI Board Games Menu\n"
            << "==============================\n"
            << "1. Classic X-O (3x3)\n"
            << "2. Memory Tic-Tac-Toe (3x3)\n"
            << "3.Obstacle X-O (3x3)\n"
            << "5. Diamond X-O (5x5)\n"
            << "6. Misere X-O (3x3)\n"
            << "0. Exit\n"
            << "Choose a game: ";

        int choice;
        if (!(std::cin >> choice)) {
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            continue;
        }

        if (choice == 0) break;

        switch (choice) {
        case 1:
            play_xo();
            break;
        case 5:
            play_diamond_xo();
            break;
        case 6:
            play_misere_xo();
            break;
        case 10:
            play_obstacle_xo();
            break;
        default:
            std::cout << "Invalid choice. Try again.\n";
            break;
        }
    }
    return 0;
}
