#ifndef FILEMANAGER_H
#define FILEMANAGER_H

#include "Library.h"
#include <string>

class FileManager
{
public:

    static void saveLibrary(const Library& library, const std::string& filename);

    static void loadLibrary(Library& library, const std::string& filename);
};

#endif