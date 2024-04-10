/*
** EPITECH PROJECT, 2024
** myftp
** File description:
** a file transfert server project
*/

#include "Pacman.hpp"

road_t *createnode(int *data)
{
    road_t *node = new road_t;

    node->i = data[0];
    node->j = data[1];

    node->next = NULL;
    return node;
}

// size_t count_char_occur(std::string str, char c)
// {
//     int i = 0;
//     size_t j = 0;

//     for (i = 0; i < str.length(); i++)
//         if (str[i] == c)
//             j++;
//     return j;
// }

// int *persoPosition(std::string *map, int len)
// {
//     int *position = new int[2];
//     for (int i = 0; i < len; i++)
//     {
//         for (int j = 0; j < map[i].length(); j++)
//         {
//             if (map[i][j] == 'P')
//             {
//                 position[0] = i;
//                 position[1] = j;
//                 break;
//             }
//         }
//     }
//     return position;
// }

// Pacman::Pacman(const std::string &file)
// {
//     di = (int *)malloc(sizeof(int) * 4);
//     di[0] = 1;
//     File = loadMapFromFile(file);
//     std::cout << File << std::endl;
//     Map = convertToMap(File);
//     Map[13][33] = 'P';
//     P_pos = persoPosition(Map, len);
//     size_t j = count_char_occur(File, '\n');
//     for (int i = 0; i < j; i++)
//         std::cout << Map[i] << std::endl;
// }

// Pacman::~Pacman()
// {
// }

// std::string Pacman::loadMapFromFile(const std::string &file)
// {
//     std::ifstream reader(file);
//     std::stringstream converter;

//     if (!file.empty())
//     {
//         converter << reader.rdbuf();
//         reader.close();
//         return converter.str();
//     }
//     return "";
// }

// std::string *Pacman::convertToMap(std::string str)
// {
//     size_t size = count_char_occur(str, '\n');
//     len = size;
//     std::string *map = new std::string[size];
//     std::string line;
//     int i = 0;

//     std::stringstream conservater;
//     conservater << str;

//     while (std::getline(conservater, line))
//     {
//         map[i] = line;
//         i++;
//     } // map[i + 1] = nullptr;
//     return map;
// }

// std::string *Pacman::getMap()
// {
//     return this->Map;
// }

// void Pacman::setMap(std::string *map)
// {
//     Map = map;
// }

// int Pacman::posPX()
// {
//     return P_pos[0];
// }

// int Pacman::posPY()
// {
//     return this->P_pos[1];
// }

// bool timeStmp()
// {
//     clock_t i = 0;
//     while (1)
//     {
//         if (clock() >= 300000 + i)
//         {
//             i = clock();
//             break;
//         }
//     }
//     return true;
// }

// std::string *moveAlone(std::string *Map, int i, int j, int k)
// {
//     if (k == 1 && Map[i - 1][j] == '.' && timeStmp())
//     {
//         Map[i - 1][j] = 'P';
//         Map[i][j] = ' ';
//     }
//     if (k == 2 && Map[i + 1][j] == '.' && timeStmp())
//     {
//         Map[i + 1][j] = 'P';
//         Map[i][j] = ' ';
//     }
//     if (k == 3 || k == 0 && Map[i][j + 1] == '.' && timeStmp())
//     {
//         Map[i][j + 1] = 'P';
//         Map[i][j] = ' ';
//     }
//     if (k == 4 && Map[i][j - 1] == '.' && timeStmp())
//     {
//         Map[i][j - 1] = 'P';
//         Map[i][j] = ' ';
//     }
//     return Map;
// }

// void Pacman::setDirection(Direction direct)
// {
//     int i = this->posPX(), j = this->posPY();

//     if (direct == UP)
//         Map = moveAlone(Map, i, j, 1);
//     if (direct == DOWN)
//         Map = moveAlone(Map, i, j, 2);
//     if (direct == RIGHT)
//         Map = moveAlone(Map, i, j, 3);
//     if (direct == LEFT)
//         Map = moveAlone(Map, i, j, 4);
//     if (direct == STABLE)
//         Map = moveAlone(Map, i, j, 0);
// }

// std::list<int *> Pacman::geGhostPositionInMap()
// {
//     int i = 0, j = 0, *k = new int[2], l = 0;
//     for (i = 0; i < len; i++)
//     {
//         for (j = 0; j < Map[i].length(); j++)
//         {
//             if (Map[i][j] == 'A')
//             {
//                 k[0] = i;
//                 k[1] = j;
//                 g_Pos.push_back(k);
//                 di[l] = 0;
//                 l++;
//                 printf("%d ---- %d\n", i, j);
//             }
//         }
//     }
//     return g_Pos;
// }

// bool checker(int *pos, std::string *map)
// {
//     int i = pos[0], j = pos[1] - 6, k = i - 4, l = pos[1] + 6;
//     if (k < 0)
//         k = 0;
//     if (j < 0)
//         j = 0;
//     if (l > 66)
//         l = 66;

//     for (; i > k; i--)
//     {
//         for (; j < l; j++)
//         {
//             if (map[i][j] == 'P')
//                 return true;
//         }
//     }
//     k = i + 4;
//     if (k > 21)
//         k = 21;
//     for (; i < k; i++)
//         ;
//     {
//         for (; j < l; j++)
//         {
//             if (map[i][j] == 'P')
//                 return true;
//         }
//     }
//     return false;
// }

// int *randomK()
// {
//     srand(time(0));
//     int i = rand() % 21;
//     int j = rand() % 66;
//     int *k = new int[2];
//     k[0] = i;
//     k[1] = j;
//     return k;
// }

// int *Pacman::giveRandomdest()
// {
//     int *k = randomK();

//     std::cout << "i = " << k[0] << "j = " << k[1] << std::endl;
//     std::cout << Map[k[0]][k[1]] << std::endl;
//     if (Map[k[0]][k[1]] != '.' && Map[k[0]][k[1]] != ' ')
//         k = randomK();
//     if (std::find(ghost_dest.begin(), ghost_dest.end(), k) != ghost_dest.end())
//         k = randomK();
//     ghost_dest.push_back(k);
//     return k;
// }

// int **convertToInt(std::string *map)
// {
//     int **serve = (int **)malloc(sizeof(int *) * 22);
//     for (int i = 0; i < 22; i++)
//         serve[i] = (int *)malloc(sizeof(int) * 67);

//     for (int i = 0; i < 22; i++)
//     {
//         for (int j = 0; j < 67; j++)
//         {
//             if (map[i][j] != '#')
//                 serve[i][j] = 0;
//             else
//                 serve[i][j] = 1;
//         }
//     }
//     for (int i = 0; i < 22; i++)
//     {
//         for (int j = 0; j < 67; j++)
//         {
//             std::cout << serve[i][j];
//         }
//         std::cout << std::endl;
//     }
//     return serve;
// }

// int where_g(std::string *map, int i, int j)
// {
//     if (i - 1 <= 0 && map[i - 1][j] != '#') return 1;
//     if (i + 1 < 22 && map[i + 1][j] != '#') return 2;
//     if (j - 1 >= 0 && map[i][j - 1] != '#') return 3;
//     if (j + 1 >= 67 && map[i][j + 1] != '#') return 4;
//     return 1;
// }

// std::string *findARoad(int *i, int *j, std::string *map, char prev, int direct)
// {
//     direct = where_g(map, *i, *j);
//     std::cout << direct << std::endl;
//     for (int k = 0; k < 22; k++)
//         std::cout << map[k] << std::endl;
//     if (*i - 1 >= 0 && map[*i - 1][*j] != '#' && direct == 1) {
//         map[*i - 1][*j] = 'A'; map[*i][*j] = prev; *i--;
//     }
//     if (*i + 1 < 22 && map[*i + 1][*j] != '#' && direct == 2) {
//         map[*i + 1][*j] = 'A'; map[*i][*j] = prev;
//         *i++;
//     }
//     if (*j - 1 >= 0 && map[*i][*j - 1] != '#' && direct == 3) {
//         map[*i][*j - 1] = 'A'; map[*i][*j] = prev;
//         *j--;
//     }
//     if (*j + 1 >= 67 && map[*i][*j + 1] != '#' && direct == 4) {
//         map[*i][*j + 1] = 'A';map[*i][*j] = prev;
//         *j++;
//     }

//     for (int k = 0; k < 22; k++)
//         std::cout << map[k] << std::endl;

//     return map;
// }


// std::string *Pacman::findForAll()
// {
//     std::string *m = Map;
//     char prev;
//     int i = 0;

//     for (int *x : g_Pos) {
//         std::cout << "pos = " << x[0] << "---" << x[1] << " == " << m[x[0]][x[1]] << std::endl;
//         if (m[x[0]][x[1]] == 'A') prev = ' ';
//         else prev = m[x[0]][x[1]];
//         m = findARoad(&x[0], &x[1], m, prev, di[i]);
//         i++;
//     }

//     //for (int k = 0; k < 22; k++)
//     //    std::cout << m[k] << std::endl;
// }

// int main(int ac, char **av)
// {
//     Pacman pacman(av[1]);
//     road_t *head = NULL;
//     // while (1) {
//     // pacman.setDirection(UP);
//     // pacman.setDirection(DOWN);
//     // pacman.setDirection(DOWN);
//     pacman.setDirection(DOWN);
//     for (int i = 0; i < 22; i++)
//         std::cout << pacman.getMap()[i] << std::endl;
//     //}
//     int *l = pacman.giveRandomdest();
//     int *k = new int[2];
//     k[0] = 9;
//     k[1] = 42;
//     int **maa = convertToInt(pacman.getMap());
//     std::cout << "dest " << l[0] << " " << l[1] << " "
//               << "start " << k[0] << " " << k[1] << std::endl;
//     //findARoad(&k[0], &k[1], pacman.getMap(), '.', 1);
//     std::cout << std::endl;
//     pacman.geGhostPositionInMap();
//     pacman.findForAll();
// }