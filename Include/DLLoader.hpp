/*
** EPITECH PROJECT, 2024
** Epitech OOP Module
** File description:
** Classe DLLoader
*/

#ifndef DLLOADER_HPP_
#define DLLOADER_HPP_
#include <string>
#include <dlfcn.h>
#include <ncurses.h>
#include <memory>
#include "../Error/Errors.hpp"

namespace Arcade {
    template<typename T>
    class DLLoader {
        public:
            DLLoader() noexcept = default;
            DLLoader(const std::string &path)
            {
                getInstance(path);
            }
            ~DLLoader()
            {
                freeInstance();
            }
            T *getInstance(const std::string &path)
            {
                freeInstance();
                handle = dlopen(path.c_str(), RTLD_LAZY);
                if (!handle)
                    throw Errors("Impossible d'ouvrir la libriairie");
                void *sym = dlsym(handle, "entry_point");
                if (!sym)
                    throw Errors("Impossible d'ouvrir la librairie");
                lib = reinterpret_cast<T *(*)()>(sym)();
                return lib;
            }
            T *getInstance()
            {
                return lib;
            }
            void freeInstance()
            {
                endwin();
                delete lib;
                lib = nullptr;
                if (handle)
                    dlclose(handle);
                handle = nullptr;
            }
        private:
            T *lib{nullptr};
            void *handle{nullptr};
    };
}

#endif /* !DLLOADER_HPP_ */
