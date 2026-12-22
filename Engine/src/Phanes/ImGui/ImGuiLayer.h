#pragma once

#include "Phanes/Core/Layer.h"

#include "Phanes/Core/Events/ApplicationEvent.h"
#include "Phanes/Core/Events/KeyEvent.h"
#include "Phanes/Core/Events/MouseEvent.h"

struct ImGuiIO;

namespace Phanes {

	class ImGuiLayer : public Layer
	{
	public:
		ImGuiLayer();
		ImGuiLayer(const std::string& name);
		~ImGuiLayer();

		void Begin();
		void End();

		virtual void OnAttach() override;
		virtual void OnDetach() override; 
		virtual void OnImGuiRender() override;
	private:
		float m_Time = 0.0f;
	};
}
