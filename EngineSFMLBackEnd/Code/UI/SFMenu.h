#pragma once

#include "../Drawables/SFSprite.h"
#include <Engine/Interface/UI/IMenu.h>
#include <Utilities/Vector2.h>

class SFMenu : public IMenu
{
public:
	SFMenu(const MenuConfig& config, const Vector2f& menuSize);
	~SFMenu() = default;

	IMenuCursor* AddCursor(std::shared_ptr<ISprite> spr, const MenuNav& menuNav) override;
};