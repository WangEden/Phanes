#pragma once

//#define PH_DEBUG

#ifdef PH_DEBUG
#define PH_ENABLE_ASSERTS
#endif

#ifdef PH_ENABLE_ASSERTS
	#define PH_ASSERT_NO_MESSAGE(condition) { if(!(condition)) { PH_ERROR("Assertion Failed!"); __debugbreak(); } }
	#define PH_ASSERT_MESSAGE(condition, ...) { if(!(condition)) { PH_ERROR("Assertion Failed: {0}", __VA_ARGS__); __debugbreak(); } }

	#define PH_ASSERT_RESOLVE(arg1, arg2, macro, ...) macro

	#define PH_ASSERT(...) PH_ASSERT_RESOLVE(__VA_ARGS__, PH_ASSERT_MESSAGE, PH_ASSERT_NO_MESSAGE)(__VA_ARGS__)
	#define PH_CORE_ASSERT(...) PH_ASSERT_RESOLVE(__VA_ARGS__, PH_ASSERT_MESSAGE, PH_ASSERT_NO_MESSAGE)(__VA_ARGS__)
#else
	#define PH_ASSERT(x, ...)
	#define PH_CORE_ASSERT(x, ...)
#endif
