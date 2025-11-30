#pragma once

#if defined(_WIN32)
    #define OS_WINDOWS 1
#elif defined(__APPLE__)
    #include <TargetConditionals.h>
    #if TARGET_OS_MAC
        #define OS_MAC 1
    #endif
#elif defined(__linux__)
    #define OS_LINUX 1
#else
    #define OS_UNKNOWN 1
#endif
