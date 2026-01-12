#pragma once

#if defined(WIN32) || defined(_MSC_VER)

#if defined(SIMPLEBLE_IMPLEMENTATION)
#define SIMPLEBLE_EXPORT __declspec(dllexport)
#else
#define SIMPLEBLE_EXPORT __declspec(dllimport)
#endif  // defined(SIMPLEBLE_IMPLEMENTATION)

#else  // defined(WIN32)
#if defined(SIMPLEBLE_IMPLEMENTATION)
#define SIMPLEBLE_EXPORT __attribute__((visibility("default")))
#else
#define SIMPLEBLE_EXPORT
#endif  // defined(SIMPLEBLE_IMPLEMENTATION)
#endif


