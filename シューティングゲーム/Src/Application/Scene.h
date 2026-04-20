#pragma once
#include"pointer/pointer.h"
#include"pointer/pointerY.h"
class Scene
{
private:
	KdTexture m_pointerTex;
	KdTexture m_pointerYTex;

	pointer m_pointer;
	pointerY m_pointerY;
	

public:

	// ‰Šúİ’è
	void Init();

	// ‰ğ•ú
	void Release();

	// XVˆ—
	void Update();

	// •`‰æˆ—
	void Draw2D();

	// GUIˆ—
	void ImGuiUpdate();

	pointer* Getpointer() { return &m_pointer; }
	pointerY* GetpointerY() { return &m_pointerY; }

private:

	Scene() {}

public:
	static Scene& GetInstance()
	{
		static Scene instance;
		return instance;
	}
};

#define SCENE Scene::GetInstance()
