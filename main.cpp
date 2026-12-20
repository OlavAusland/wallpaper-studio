#include <application/application.hpp>

int main()
{
    Core::Application application
    {
        Core::ApplicationSpecification
        {
            .name{"Wallpaper Studio"},
            .dimensions{640, 640},
            .hints
            {
                {GLFW_DECORATED,                GLFW_FALSE},
                {GLFW_TRANSPARENT_FRAMEBUFFER,  GLFW_TRUE},
                {GLFW_CONTEXT_VERSION_MAJOR,    4},
                {GLFW_CONTEXT_VERSION_MINOR,    6},
                {GLFW_OPENGL_PROFILE,           GLFW_OPENGL_CORE_PROFILE},
                {GLFW_SAMPLES,                  4}
            }
        }
    };

    application.run();
}
