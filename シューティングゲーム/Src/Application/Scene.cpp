#include "main.h"
#include "Scene.h"

void Scene::Draw2D()
{
	m_pointer.Draw();
	m_pointerY.Draw();
}

void Scene::Update()
{
	m_pointer.Update();
	m_pointerY.Update();
}

void Scene::Init()
{
	m_pointerTex.Load("Texture/PointR_transparent.png");
	m_pointer.Init();
	m_pointer.SetTex(&m_pointerTex);

	m_pointerYTex.Load("Texture/PointY_transparent.png");
	m_pointerY.Init();
	m_pointerY.SetTex(&m_pointerYTex);
}

void Scene::Release()
{
	m_pointerTex.Release();
	m_pointerYTex.Release();
}

void Scene::ImGuiUpdate()
{
	return;

	ImGui::SetNextWindowPos(ImVec2(20, 20), ImGuiSetCond_Once);
	ImGui::SetNextWindowSize(ImVec2(200, 100), ImGuiSetCond_Once);

	// デバッグウィンドウ
	if (ImGui::Begin("Debug Window"))
	{
		ImGui::Text("FPS : %d", APP.m_fps);
	}
	ImGui::End();
}
