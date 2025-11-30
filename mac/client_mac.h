#ifndef CLIENT_MAC_H
#define CLIENT_MAC_H


#include "../platform.hpp"
#include "../oscom.hpp"

#if OS_MAC //compiling only for mac target if 1
#include <iostream>
void init();

#endif

#endif //CLIENT_MAC_H