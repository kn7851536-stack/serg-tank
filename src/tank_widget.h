#pragma once
#include "imgui.h"
#include <algorithm>
inline void DrawTankLevel(const char* label, float level, ImVec2 size = ImVec2(180,280)) {
 level=std::clamp(level,0.0f,100.0f);
 ImDrawList* d=ImGui::GetWindowDrawList();
 ImVec2 p=ImGui::GetCursorScreenPos(), q(p.x+size.x,p.y+size.y);
 d->AddRectFilled(p,q,IM_COL32_WHITE,18);
 ImVec2 a(p.x+1.5f,p.y+1.5f), b(q.x-1.5f,q.y-1.5f);
 float top=b.y-(b.y-a.y)*level/100.0f;
 if(level>0) {
  d->PushClipRect(ImVec2(a.x-1,a.y-1),ImVec2(b.x+1,b.y+1),true);
  d->AddRectFilled(a,b,IM_COL32(35,145,225,255),16.5f);
  if(top>a.y) d->AddRectFilled(a,ImVec2(b.x,top),IM_COL32_WHITE);
  d->PopClipRect();
 }
 d->AddRect(p,q,IM_COL32_BLACK,18,0,3);
 ImGui::Dummy(size);
 ImGui::Text("%s",label);
 ImGui::Text("%.1f %%",level);
}
