//
// Created by Peter Seqla on 30/11/2025.
//

#ifndef CLIENT_LINUX_H
#define CLIENT_LINUX_H

#include "../platform.hpp"
#include "../oscom.hpp"

#if OS_LINUX // compile only for linux target if 1

#include <iostream>
#include <cstdio>

void init();

#endif

#endif //CLIENT_LINUX_H
