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
                    throw "Non";
                void *sym = dlsym(handle, "entry_point");
                if (!sym)
                    throw "Non";
                lib = reinterpret_cast<T *(*)()>(sym)();
                return lib;
            }
            T *getInstance()
            {
                return lib;
            }
            void freeInstance()
            {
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
