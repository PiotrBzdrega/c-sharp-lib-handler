#include "c-sharp-lib-handler.h"
#include <functional>

class MyClass
{
public:
    void SetCallback(CallbackFunc callback)
    {
        m_callback = callback;
    }
    void SetCallback2(CallbackFunc2 callback)
    {
        m_callback2 = callback;
    }
    void DoWork()
    {
        if (m_callback)
        {
            m_callback("Hello from C++!", 42);
        }
    }

    void DoWork2()
    {
        if (m_callback2)
        {
            int arr[] = {1, 2, 3, 4, 5};
            m_callback2(arr, 5);
        }
    }

private:
    CallbackFunc m_callback = nullptr;
    CallbackFunc2 m_callback2 = nullptr;
};

// C-style wrapper functions
extern "C"
{
    MyClassHandle CreateMyClass()
    {
        return new MyClass();
    }

    void DestroyMyClass(MyClassHandle handle)
    {
        delete static_cast<MyClass *>(handle);
    }

    void SetCallback(MyClassHandle handle, CallbackFunc callback)
    {
        static_cast<MyClass *>(handle)->SetCallback(callback);
    }

    void SetCallback2(MyClassHandle handle, CallbackFunc2 callback)
    {
        static_cast<MyClass *>(handle)->SetCallback2(callback);
    }

    void DoWork(MyClassHandle handle)
    {
        static_cast<MyClass *>(handle)->DoWork();
    }

    void DoWork2(MyClassHandle handle)
    {
        static_cast<MyClass *>(handle)->DoWork2();
    }
}