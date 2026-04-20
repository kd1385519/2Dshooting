#pragma once
#include"Application/CharaBase.h"
class Scene;

class pointer:public CharaBase
{
public:

	pointer(){}
	~pointer(){}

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

