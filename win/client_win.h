#ifndef CLIENT_WIN_H
#define CLIENT_WIN_H

#include "../platform.hpp"
#include "../oscom.hpp"

#if OS_WINDOWS

#include <windows.h>
#include <winsock2.h>

void init();

#endif
#endif //CLIENT_WIN_H
