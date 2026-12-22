#pragma once

#ifdef PH_PLATFORM_WINDOWS

extern Phanes::Application* Phanes::CreateApplication();

int main(int argc, char** argv)
{
	Phanes::Log::Init();
	//PH_CORE_WARN("Initialized Log!");
	//int a = 5;
	//PH_INFO("Hello! Var={0}", a);

	auto app = Phanes::CreateApplication();
	app->Run();
	delete app;
}

#endif
