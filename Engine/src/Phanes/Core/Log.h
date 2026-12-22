#pragma once

#include "Base.h"
#include "spdlog/spdlog.h"
#include "spdlog/fmt/ostr.h"

namespace Phanes {

	class Log
	{
	public:
        static void Init();

		// 下面这里返回的是一个智能指针的引用，不会增加引用计数
		inline static std::shared_ptr<spdlog::logger>& GetCoreLogger() { return s_CoreLogger; } 
        inline static std::shared_ptr<spdlog::logger>& GetClientLogger() { return  s_ClientLogger; }
    private:
		static std::shared_ptr<spdlog::logger> s_CoreLogger;
		static std::shared_ptr<spdlog::logger> s_ClientLogger;
	};

}
// 核心 Logger 宏
#define  PH_CORE_TRACE(...) ::Phanes::Log::GetCoreLogger()->trace(__VA_ARGS__)
#define  PH_CORE_INFO(...)  ::Phanes::Log::GetCoreLogger()->info(__VA_ARGS__)
#define  PH_CORE_WARN(...)  ::Phanes::Log::GetCoreLogger()->warn(__VA_ARGS__)
#define  PH_CORE_ERROR(...) ::Phanes::Log::GetCoreLogger()->error(__VA_ARGS__)
#define  PH_CORE_FATAL(...) ::Phanes::Log::GetCoreLogger()->fatal(__VA_ARGS__)

// 客户端 Logger 宏
#define  PH_TRACE(...) ::Phanes::Log::GetClientLogger()->trace(__VA_ARGS__)
#define  PH_INFO(...)  ::Phanes::Log::GetClientLogger()->info(__VA_ARGS__)
#define  PH_WARN(...)  ::Phanes::Log::GetClientLogger()->warn(__VA_ARGS__)
#define  PH_ERROR(...) ::Phanes::Log::GetClientLogger()->error(__VA_ARGS__)
#define  PH_FATAL(...) ::Phanes::Log::GetClientLogger()->fatal(__VA_ARGS__)
