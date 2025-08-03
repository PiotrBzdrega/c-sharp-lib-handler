#include "c-sharp-lib-handler.h"
#include <functional>

class MyClass {
public:
    void SetCallback(CallbackFunc callback) {
        m_callback = callback;
    }

    void DoWork() {
        if (m_callback) {
            m_callback("Hello from C++!", 42);
        }
    }

private:
    CallbackFunc m_callback = nullptr;
};

// C-style wrapper functions
extern "C" {
    MyClassHandle CreateMyClass() {
        return new MyClass();
    }

    void DestroyMyClass(MyClassHandle handle) {
        delete static_cast<MyClass*>(handle);
    }

    void SetCallback(MyClassHandle handle, CallbackFunc callback) {
        static_cast<MyClass*>(handle)->SetCallback(callback);
    }

    void DoWork(MyClassHandle handle) {
        static_cast<MyClass*>(handle)->DoWork();
    }
}