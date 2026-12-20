#include "backends/imgui_impl_glfw.h"
#include "backends/imgui_impl_opengl3.h"
#include <application/application.hpp>
#include <stdexcept>
#include <imgui.h>

namespace Core
{
    Application::Application(const ApplicationSpecification& specification)
        : m_specification(specification)
    {
        initialize();
    }

    void Application::initialize()
    {
        if(!glfwInit())
        {
            throw std::runtime_error("Failed to initialize GLFW.");
        }

        for(const auto& hint : m_specification.hints)
        {
            glfwWindowHint(hint.first, hint.second);
        }

        m_window = glfwCreateWindow(m_specification.dimensions.first,
                                    m_specification.dimensions.second,
                                    m_specification.name.c_str(),
                                    nullptr,
                                    nullptr);

        if(m_window == nullptr)
        {
            throw std::runtime_error("Failed to create GLFW window.");
        }

        glfwMakeContextCurrent(m_window);
        glfwSwapInterval(m_specification.m_enableVsync);

        if(!gladLoadGLLoader(reinterpret_cast<GLADloadproc>(glfwGetProcAddress)))
        {
            throw std::runtime_error("Failed to initialize glad");
        }
    }

    void Application::run()
    {
        ImGui::CreateContext();
        ImGui_ImplGlfw_InitForOpenGL(m_window, true);
        ImGui_ImplOpenGL3_Init();

        while(!glfwWindowShouldClose(m_window))
        {
            glfwPollEvents();
            ImGui_ImplOpenGL3_NewFrame();
            ImGui_ImplGlfw_NewFrame();
            ImGui::NewFrame();

            ImGui::Render();
            glClearColor(0, 0, 0, 0);
            glClear(GL_COLOR_BUFFER_BIT);
            ImGui_ImplOpenGL3_RenderDrawData(ImGui::GetDrawData());
            glfwSwapBuffers(m_window);
        }

        glfwDestroyWindow(m_window);
        glfwTerminate();
    }
}
