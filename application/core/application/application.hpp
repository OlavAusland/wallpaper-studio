#pragma once
#include <glad/glad.h>
#include <GLFW/glfw3.h>
#include <vector>
#include <string>
#include <cstdint>

namespace Core
{
    struct ApplicationSpecification
    {
        std::string                                         name;
        std::pair<std::uint32_t, std::uint32_t>             dimensions;
        std::vector<std::pair<std::int32_t, std::int32_t>>  hints;
        bool                                                m_enableVsync{0};
    };

    class Application
    {
    public:
        Application(const ApplicationSpecification& specification);

        void run();
    private:
        ApplicationSpecification    m_specification;
        GLFWwindow*                 m_window;

        void initialize();
    };
}
