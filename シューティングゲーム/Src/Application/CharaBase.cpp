#include "Pch.h"
#include "CharaBase.h"

void CharaBase::MapHitX(float posX, float moveX)
{
	m_pos.x = posX;
	m_move.x = moveX;
}

void CharaBase::MapHitY(float posY, float moveY)
{
	m_pos.y = posY;
	m_move.y = moveY;
}
