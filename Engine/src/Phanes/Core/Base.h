#pragma once

#include <memory>
#include "Ref.h"

namespace Phanes {

	void InitializeCore();
	void ShutdownCore();

}

#ifndef PH_PLATFORM_WINDOWS
	#error Phanes only supports Windows!
#endif

#define BIT(x) (1 << x)

#define PH_BIND_EVENT_FN(fn) std::bind(&fn, this, std::placeholders::_1)

#include "Assert.h"

namespace Phanes {

	template<typename T>
	using Scope = std::unique_ptr<T>;
	template<typename T, typename ... Args>
	constexpr Scope<T> CreateScope(Args&& ... args)
	{
		return std::make_unique<T>(std::forward<Args>(args)...);
	}

	using byte = uint8_t;

}
