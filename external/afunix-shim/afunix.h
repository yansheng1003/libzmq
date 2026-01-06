#ifndef AFUNIX_SHIM_H
#define AFUNIX_SHIM_H

#ifdef _WIN32

#include <winsock2.h>

#ifdef __cplusplus
extern "C" {
#endif

// Define AF_UNIX if strictly necessary, usually 1 on Windows
#ifndef AF_UNIX
#define AF_UNIX 1
#endif

// Define sockaddr_un structure compatible with Windows
#ifndef _SOCKADDR_UN_DEFINED
#define _SOCKADDR_UN_DEFINED
struct sockaddr_un
{
    ADDRESS_FAMILY sun_family; /* AF_UNIX */
    char sun_path[108];        /* pathname */
};
#endif

#ifdef __cplusplus
}
#endif

#endif // _WIN32

#endif // AFUNIX_SHIM_H
