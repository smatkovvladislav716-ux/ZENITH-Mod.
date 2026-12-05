
#include "imgui.h"
#include "imgui_impl_glfw.h"
#include "imgui_impl_opengl3.h"
#include <GLFW/glfw3.h>

#include <string>

int main() {
    if (!glfwInit())
        return 1;

    glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 3);
    glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 0);

    GLFWwindow* window = glfwCreateWindow(
        1100, 700, "ZENITH v1.0", nullptr, nullptr
    );

    if (!window) {
        glfwTerminate();
        return 1;
    }

    glfwMakeContextCurrent(window);
    glfwSwapInterval(1);

    IMGUI_CHECKVERSION();
    ImGui::CreateContext();

    ImGuiIO& io = ImGui::GetIO();
    ImGui::StyleColorsDark();

    ImGuiStyle& style = ImGui::GetStyle();
    style.WindowRounding = 8.0f;
    style.FrameRounding = 5.0f;

    style.Colors[ImGuiCol_WindowBg] =
        ImVec4(0.04f, 0.06f, 0.05f, 1.0f);

    style.Colors[ImGuiCol_Button] =
        ImVec4(0.08f, 0.25f, 0.13f, 1.0f);

    style.Colors[ImGuiCol_ButtonHovered] =
        ImVec4(0.12f, 0.45f, 0.22f, 1.0f);

    ImGui_ImplGlfw_InitForOpenGL(window, true);
    ImGui_ImplOpenGL3_Init("#version 130");

    int page = 0;

    const char* pages[] = {
        "Dashboard",
        "Session Selector",
        "Vehicle Catalog",
        "Player Stats",
        "Heists",
        "Settings",
        "About"
    };

    while (!glfwWindowShouldClose(window)) {
        glfwPollEvents();

        ImGui_ImplOpenGL3_NewFrame();
        ImGui_ImplGlfw_NewFrame();
        ImGui::NewFrame();

        ImGui::SetNextWindowPos(ImVec2(0, 0));
        ImGui::SetNextWindowSize(io.DisplaySize);

        ImGui::Begin("ZENITH", nullptr,
            ImGuiWindowFlags_NoResize |
            ImGuiWindowFlags_NoMove |
            ImGuiWindowFlags_NoCollapse);

        ImGui::TextColored(
            ImVec4(0.3f, 0.9f, 0.45f, 1.0f),
            "ZENITH"
        );

        ImGui::SameLine();
        ImGui::TextDisabled("GTA ONLINE COMPANION");

        ImGui::Separator();

        ImGui::BeginChild("Sidebar",
            ImVec2(210, 0), true);

        ImGui::Text("NAVIGATION");
        ImGui::Separator();

        for (int i = 0; i < 7; i++) {
            if (ImGui::Button(pages[i],
                ImVec2(-1, 40))) {
                page = i;
            }
        }

        ImGui::EndChild();
        ImGui::SameLine();

        ImGui::BeginChild("Content",
            ImVec2(0, 0), true);

        if (page == 0) {
            ImGui::Text("DASHBOARD");
            ImGui::Separator();
            ImGui::Text("Welcome to ZENITH!");
            ImGui::Text("Version: 1.0.0");
            ImGui::Text("Status: Ready");
        }

        else if (page == 1) {
            ImGui::Text("SESSION SELECTOR");
            ImGui::Separator();

            ImGui::BulletText("Public Session");
            ImGui::BulletText("Invite Only");
            ImGui::BulletText("Closed Friends");
            ImGui::BulletText("Crew Session");
            ImGui::BulletText("Solo Session");

            ImGui::TextDisabled(
                "Join through GTA Online menu."
            );
        }

        else if (page == 2) {
            ImGui::Text("VEHICLE CATALOG");
            ImGui::Separator();

            ImGui::BulletText("Oppressor Mk II");
            ImGui::BulletText("Deluxo");
            ImGui::BulletText("Kuruma");
            ImGui::BulletText("Toreador");
            ImGui::BulletText("Nightshark");
            ImGui::BulletText("Sultan RS");
        }

        else if (page == 3) {
            ImGui::Text("PLAYER STATS");
            ImGui::Separator();

            ImGui::Text("Level: Not connected");
            ImGui::Text("RP: Not connected");
            ImGui::Text("Money: Not connected");
        }

        else if (page == 4) {
            ImGui::Text("HEISTS");
            ImGui::Separator();

            ImGui::BulletText("Cayo Perico");
            ImGui::BulletText("Diamond Casino");
            ImGui::BulletText("Doomsday Heist");
            ImGui::BulletText("Pacific Standard");
            ImGui::BulletText("Fleeca Job");
            ImGui::BulletText("Prison Break");
            ImGui::BulletText("Cluckin' Bell Farm Raid");
            ImGui::BulletText("Dr. Dre Contract");
        }

        else if (page == 5) {
            ImGui::Text("SETTINGS");
            ImGui::Separator();

            static bool notifications = true;

            ImGui::Checkbox(
                "Notifications", &notifications
            );

            ImGui::Text("Theme: Dark Green");
            ImGui::Text("Language: English");
        }

        else if (page == 6) {
            ImGui::Text("ABOUT ZENITH");
            ImGui::Separator();

            ImGui::Text("Version: 1.0.0");
            ImGui::Text("Created with C++");
            ImGui::Text("Dear ImGui interface");
        }

        ImGui::EndChild();
        ImGui::End();

        ImGui::Render();

        int width, height;
        glfwGetFramebufferSize(
            window, &width, &height
        );

        glViewport(0, 0, width, height);
        glClearColor(0.02f, 0.03f, 0.02f, 1.0f);
        glClear(GL_COLOR_BUFFER_BIT);

        ImGui_ImplOpenGL3_RenderDrawData(
            ImGui::GetDrawData()
        );

        glfwSwapBuffers(window);
    }

    ImGui_ImplOpenGL3_Shutdown();
    ImGui_ImplGlfw_Shutdown();
    ImGui::DestroyContext();

    glfwDestroyWindow(window);
    glfwTerminate();

    return 0;
}
