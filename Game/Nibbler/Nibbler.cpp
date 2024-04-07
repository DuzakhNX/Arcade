/*
** EPITECH PROJECT, 2024
** Epitech OOP Module
** File description:
** Fonction de gestion de la classe nibbler
*/

#include "./Nibbler.hpp"
using namespace Arcade;

Nibbler::Nibbler()
{
    loadMap("./assets/map/Nibbler/map.txt");
}

Nibbler::~Nibbler()
{
}

void Nibbler::loadMap(const std::string &filename)
{
    std::ifstream file(filename);
    if (!file.is_open())
    {
        throw Errors("The file has a problem");
    }
    std::string line;
    height = 0;
    width = 0;
    while (std::getline(file, line))
    {
        height++;
        if (line.size() > width)
            width = line.size();
    }
    map.resize(height, std::vector<char>(width, ' '));
    file.clear();
    file.seekg(0, std::ios::beg);
    int row = 0;
    while (std::getline(file, line))
    {
        for (int col = 0; col < line.size(); col++)
        {
            map[row][col] = line[col];
            if (map[row][col] == 'S')
                snake.push_back({col, row});
        }
        row++;
    }
    generateFood();
    file.close();
}

void Nibbler::generateFood()
{
    int food_x, food_y;
    do
    {
        food_x = rand() % (width - 2);
        food_y = rand() % (height - 2);
    } while (map[food_y][food_x] != ' ');
    map[food_y][food_x] = 'F';
}

void Nibbler::setDirection(Input dir)
{
    if (dir == UP && direction != DOWN)
        direction = dir;
    if (dir == DOWN && direction != UP)
        direction = dir;
    if (dir == LEFT && direction != RIGHT)
        direction = dir;
    if (dir == RIGHT && direction != LEFT)
        direction = dir;
}

void Nibbler::manage_food(int head_x, int head_y)
{
    if (map[head_y][head_x] == 'F')
    {
        map[head_y][head_x] = ' ';
        generateFood();
        snake.pop_back();
    }
}

void Nibbler::move()
{
    Point head = snake[0];
    int head_x = snake.front().x;
    int head_y = snake.front().y;
    if (direction == UP)
         head.y--;
    if (direction == DOWN)
        head.y++;
    if (direction == LEFT)
        head.x--;
    if (direction == RIGHT)
        head.x++;
    if (head.x < 0 || head.x >= getWidth() || head.y < 0 || head.y >= getHeight() || map[head.y][head.x] == '#')
    {
        exit(0);
    }
    snake.insert(snake.begin(), head);
    manage_food(head_x, head_y);
    map[snake.front().x][snake.front().y] = ' ';
    map[head_y][head_x] = 'S';
    for (size_t i = snake.size() - 1; i > 0; i--)
        snake[i] = snake[i - 1];
}

bool Nibbler::GameOver() const
{
    int head_x = snake.front().x;
    int head_y = snake.front().y;
    if (head_x < 1 || head_x >= width - 1)
        return true;
    if (head_y < 1 || head_y >= height - 1)
        return true;
    for (size_t i = 1; i < snake.size(); i++)
        if (snake[i].x == head_x && snake[i].y == head_y)
            return true;

    return false;
}

int Nibbler::getWidth() const
{
    return width;
}

int Nibbler::getHeight() const
{
    return height;
}

char Nibbler::getMapElement(int x, int y) const
{
    return map[x][y];
}

const std::vector<Point> &Nibbler::getNibbler() const
{
    return snake;
}

std::vector<std::shared_ptr<IObjet>> Nibbler::gameLoop(Input input)
{
    int angle = 0;
    std::vector<std::shared_ptr<IObjet>> buf;
    setDirection(input);
    move();
    for (size_t i = snake.size() - 1; i > 0; i--) {
        buf.push_back(std::make_shared<Sprite>("./assets/texture/snakeHead.png", Vert, snake[i].x * 30, snake[i].y * 30, 'X', 0));
    }
    int x = 0;
    int y = 0;
    for (const auto& row : map) {
        x = 0;
        for (char c : row) {
            if (c == 'F')
                buf.push_back(std::make_shared<Sprite>("./assets/texture/apple.png", Jaune, x * 30, y * 30, 'F', 0));
            if (c == '#')
                buf.push_back(std::make_shared<Sprite>("./assets/texture/mur.png", Jaune, x * 30, y * 30, '#', 0));
            if (c == 'S')
                buf.push_back(std::make_shared<Sprite>("./assets/texture/snakeBody.png", Jaune, x * 30, y * 30, 'A', 0));
            if (c == 'F')
                buf.push_back(std::make_shared<Sprite>("./assets/texture/apple.png", Jaune, x * 30, y * 30, 'F', 0));
            x++;
        }
        y++;
    }
    return buf;
}

extern "C" Nibbler *Arcade::entry_point()
{
    return new Nibbler;
}
