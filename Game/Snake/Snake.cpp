/*
** EPITECH PROJECT, 2024
** Epitech OOP Module
** File description:
** Classe de gestion du jeu Snake
*/

#include "Snake.hpp"

Snake::Snake(const std::string &filename)
{
    loadMap(filename);
}

Snake::~Snake()
{
}

void Snake::loadMap(const std::string &filename)
{
    std::ifstream file(filename);
    if (!file.is_open()) {
        std::cerr << "The file has a problem" << std::endl;
        exit(84);
    }

    std::string line;
    height = 0;
    width = 0;
    while (std::getline(file, line)) {
        height++;
        if (line.size() > width)
            width = line.size();
    }

    map.resize(height, std::vector<char>(width, ' '));
    file.clear();
    file.seekg(0, std::ios::beg);
    int row = 0;
    while (std::getline(file, line)) {
        for (int col = 0; col < line.size(); col++) {
            map[row][col] = line[col];
            if (map[row][col] == 'S') {
                snake.push_back(std::make_pair(col, row));
            }
        }
        row++;
    }
    file.close();
}

void Snake::printMap()
{
    std::cout << height << std::endl;
    for (int y = 0; y < height; y++) {
        for (int x = 0; x < width; x++)
            std::cout << map[y][x] << " ";
        std::cout << std::endl;
    }
}

void Snake::generateFood()
{
    int food_x, food_y;
    do {
        food_x = rand() % (width - 2) + 1;
        food_y = rand() % (height - 2) + 1;
    } while (map[food_y][food_x] != ' ');
    map[food_y][food_x] = 'F';
}

void Snake::setDirection(Direction dir)
{
    if (dir == Direction::UP && direction != Direction::DOWN)
        direction = dir;
    if (dir == Direction::DOWN && direction != Direction::UP)
        direction = dir;
    if (dir == Direction::LEFT && direction != Direction::RIGHT)
        direction = dir;
    if (dir == Direction::RIGHT && direction != Direction::LEFT)
        direction = dir;
}

void Snake::manage_food()
{
    int head_x = snake.front().first;
    int head_y = snake.front().second;

    if (map[head_y][head_x] == 'F') {
        snake.push_back(std::make_pair(head_x, head_y));
        generateFood();
    }
}

void Snake::move()
{
    int head_x = snake.front().first;
    int head_y = snake.front().second;

    if (direction == Direction::UP)
        head_y--;
    if (direction == Direction::DOWN)
        head_y++;
    if (direction == Direction::LEFT)
        head_x--;
    if (direction == Direction::RIGHT)
        head_x++;

    if (head_x < 0 || head_x >= width)
        head_x = 0;
    if (head_y < 0 || head_y >= height)
        head_y = 0;
    
    for (size_t i = snake.size() - 1; i > 0; i--)
        snake[i] = snake[i - 1];

    snake.front().first = head_x;
    snake.front().second = head_y;
}

int Snake::getWidth() const
{
    return width;
}

int Snake::getHeight() const
{
    return height;
}

char Snake::getMapElement(int x, int y) const
{
    return map[y][x];
}