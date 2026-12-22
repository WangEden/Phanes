#include "PhanesPCH.h"
#include "Base.h"

#include "Log.h"

#define PHANES_BUILD_ID "v0.1a"

namespace Phanes {

	void InitializeCore()
	{
		Phanes::Log::Init();

		PH_CORE_TRACE("Phanes Engine {}", PHANES_BUILD_ID);
		PH_CORE_TRACE("Initializing...");
	}

	void ShutdownCore()
	{
		PH_CORE_TRACE("Shutting down...");
	}
}
