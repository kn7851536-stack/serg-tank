#include "imgui.h"
#include "imgui_impl_glfw.h"
#include "imgui_impl_opengl3.h"
#include <GLFW/glfw3.h>
#include "tank_widget.h"
int main() {
 if(!glfwInit()) return 1;
 glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR,3);
 glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR,0);
 GLFWwindow* w=glfwCreateWindow(900,600,"SERG AUTOMATION - Tank Level",nullptr,nullptr);
 if(!w){glfwTerminate();return 1;}
 glfwMakeContextCurrent(w); glfwSwapInterval(1);
 IMGUI_CHECKVERSION(); ImGui::CreateContext(); ImGui::StyleColorsLight();
 ImGui_ImplGlfw_InitForOpenGL(w,true); ImGui_ImplOpenGL3_Init("#version 130");
 float level=65.0f;
 while(!glfwWindowShouldClose(w)){
  glfwPollEvents(); ImGui_ImplOpenGL3_NewFrame(); ImGui_ImplGlfw_NewFrame(); ImGui::NewFrame();
  ImGui::SetNextWindowPos(ImVec2(0,0)); ImGui::SetNextWindowSize(ImGui::GetIO().DisplaySize);
  ImGui::Begin("HMI",nullptr,ImGuiWindowFlags_NoTitleBar|ImGuiWindowFlags_NoResize|ImGuiWindowFlags_NoMove|ImGuiWindowFlags_NoCollapse);
  ImGui::Text("SERG AUTOMATION"); ImGui::Separator();
  ImGui::SetCursorPos(ImVec2(100,100)); DrawTankLevel("TK-101",level);
  ImGui::SetCursorPos(ImVec2(380,130)); ImGui::BeginGroup();
  ImGui::Text("TANK MONITORING"); ImGui::Separator();
  ImGui::SliderFloat("Water Level",&level,0,100,"%.1f %%");
  ImGui::Text("Current Level: %.1f %%",level); ImGui::Text("Status: NORMAL (simulation)");
  ImGui::EndGroup(); ImGui::End(); ImGui::Render();
  int x,y; glfwGetFramebufferSize(w,&x,&y); glViewport(0,0,x,y);
  glClearColor(.93f,.94f,.95f,1); glClear(GL_COLOR_BUFFER_BIT);
  ImGui_ImplOpenGL3_RenderDrawData(ImGui::GetDrawData()); glfwSwapBuffers(w);
 }
 ImGui_ImplOpenGL3_Shutdown(); ImGui_ImplGlfw_Shutdown(); ImGui::DestroyContext(); glfwDestroyWindow(w); glfwTerminate(); return 0;
}
