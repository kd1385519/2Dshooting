#pragma once
#include"Application/CharaBase.h"
class Scene;

class pointerY :public CharaBase
{
public:

	pointerY() {}
	~pointerY() {}

	// 初期設定
	void Init();
	// 更新処理
	void Update();
	// 描画処理
	void Draw();

	void SetAlive(bool alive) { m_alive = alive; }
	void SetTex(KdTexture* tex) { m_tex = tex; }

private:


};
