/*
** EPITECH PROJECT, 2024
** Snake.cpp
** File description:
** Snake function file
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
            if (map[row][col] == 'S')
                snake.push_back(std::make_pair(col, row));
        }
        row++;
    }
    generateFood();
    file.close();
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
        map[head_y][head_x] = ' ';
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
    manage_food();
    
    for (size_t i = snake.size() - 1; i > 0; i--)
        snake[i] = snake[i - 1];

    snake.front().first = head_x;
    snake.front().second = head_y;
}

bool Snake::GameOver() const
{
    int head_x = snake.front().first;
    int head_y = snake.front().second;
    if (head_x < 1 || head_x >= width - 1)
        return true;
    if (head_y < 1 || head_y >= height - 1)
        return true;
    for (size_t i = 1; i < snake.size(); i++)
        if (snake[i].first == head_x && snake[i].second == head_y)
            return true;

    return false;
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

const std::vector<std::pair<int, int>> &Snake::getSnake() const
{
    return snake;
}
