#include "Pch.h"
#include "pointerY.h"

void pointerY::Init()
{
	m_pos = { 100,0 };
	m_move = { 3,0 };
	m_alive = true;
	m_scale = 1.0f;

}

void pointerY::Update()
{
	if (!m_alive)return;

	m_pos += m_move;

	m_scaleMat = Math::Matrix::CreateScale(1.0f, 1.0f, 1.0f);
	m_transMat = Math::Matrix::CreateTranslation(m_pos.x, m_pos.y, 0);
	m_mat = m_scaleMat * m_transMat;
}

void pointerY::Draw()
{
	if (!m_alive)return;
	SHADER.m_spriteShader.SetMatrix(m_mat);
	SHADER.m_spriteShader.DrawTex(m_tex, Math::Rectangle(0, 0, 64, 64), 1.0f);
}
