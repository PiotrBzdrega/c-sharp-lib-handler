#pragma once

#ifdef __cplusplus
extern "C" {
#endif

// Function pointer type for the callback (C-compatible)
typedef void (*CallbackFunc)(const char* message, int value);
typedef void (*CallbackFunc2)(int* array, int size);

// Handle to the C++ class (opaque pointer)
typedef void* MyClassHandle;

// C-style exported functions
MyClassHandle CreateMyClass();
void DestroyMyClass(MyClassHandle handle);
void SetCallback(MyClassHandle handle, CallbackFunc callback);
void SetCallback2(MyClassHandle handle, CallbackFunc2 callback);
void DoWork(MyClassHandle handle);
void DoWork2(MyClassHandle handle);

#ifdef __cplusplus
}
#endif