#pragma once

#include "SFDrawables.h"
#include <Engine/Interface/Drawables/IText.h>
#include <Engine/Core/CountdownTimer.h>
#include <Utilities/Vector2.h>
#include <optional>
#include <string>

namespace sf { class Text; }

class SFText : public SFDrawables<sf::Text>, public IText
{
public:
	SFText(const TextConfig& config);

	void Update(float deltaTime) override;
	void Render(IRenderer* renderer) override;

	void SetText(const std::string& text) override;

	Vector2f GetSize() override;

	unsigned int GetCharSize() override;
	void SetCharSize(unsigned int charSize) override;

	Colour GetOutlineColour() const override;
	void SetOutlineColour(Colour colour) override;

	Colour GetFillColour() const override;
	void SetFillColour(Colour colour) override;

	float GetOutlineThickness() override;
	void SetOutlineThickness(float thickness) override;

protected:

	bool Init() override;
};

class SFCountDownText : public SFText, public ICountdownText
{
public:
	SFCountDownText(const TextConfig& config, float countdownInterval, int startFrom, const std::string& countDownMessage);

	void Update(float deltaTime) override;
};