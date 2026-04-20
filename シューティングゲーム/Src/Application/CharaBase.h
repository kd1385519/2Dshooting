#pragma once
class CharaBase
{
public:
	void MapHitX(float posX, float moveX);
	void MapHitY(float posY, float moveY);

	void SetTex(KdTexture* tex) { m_tex = tex; }

	Math::Vector2 GetPos() { return m_pos; }
	Math::Vector2 GetFuturePos() { return m_pos + m_move; }
	float GetRadius() { return 32.0f; }

protected:
	KdTexture* m_tex;
	Math::Vector2 m_pos;
	Math::Vector2 m_move;
	Math::Matrix m_scaleMat;
	Math::Matrix m_transMat;
	Math::Matrix m_mat;

	float m_scale;
	bool m_alive;
	int m_moveCount;
};

