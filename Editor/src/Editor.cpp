#include <Phanes.h>
#include <Phanes/EntryPoint.h>

#include "EditorLayer.h"

class EditorApplication : public Phanes::Application
{
public:
	EditorApplication(const Phanes::ApplicationProps& props)
		: Application(props)
	{
	}

	virtual void OnInit() override
	{
		PushLayer(new Phanes::EditorLayer());
	}
};

Phanes::Application* Phanes::CreateApplication()
{
	return new EditorApplication({"Phanes Editor", 1920, 1080});
}
