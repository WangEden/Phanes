#pragma once

namespace Phanes
{
	typedef enum class KeyCode : uint16_t
	{
		// From glfw3.h
		Space = 32,
		Apostrophe = 39, /* ' */
		Comma = 44, /* , */
		Minus = 45, /* - */
		Period = 46, /* . */
		Slash = 47, /* / */

		D0 = 48, /* 0 */
		D1 = 49, /* 1 */
		D2 = 50, /* 2 */
		D3 = 51, /* 3 */
		D4 = 52, /* 4 */
		D5 = 53, /* 5 */
		D6 = 54, /* 6 */
		D7 = 55, /* 7 */
		D8 = 56, /* 8 */
		D9 = 57, /* 9 */

		Semicolon = 59, /* ; */
		Equal = 61, /* = */

		A = 65,
		B = 66,
		C = 67,
		D = 68,
		E = 69,
		F = 70,
		G = 71,
		H = 72,
		I = 73,
		J = 74,
		K = 75,
		L = 76,
		M = 77,
		N = 78,
		O = 79,
		P = 80,
		Q = 81,
		R = 82,
		S = 83,
		T = 84,
		U = 85,
		V = 86,
		W = 87,
		X = 88,
		Y = 89,
		Z = 90,

		LeftBracket = 91,  /* [ */
		Backslash = 92,  /* \ */
		RightBracket = 93,  /* ] */
		GraveAccent = 96,  /* ` */

		World1 = 161, /* non-US #1 */
		World2 = 162, /* non-US #2 */

		/* Function keys */
		Escape = 256,
		Enter = 257,
		Tab = 258,
		Backspace = 259,
		Insert = 260,
		Delete = 261,
		Right = 262,
		Left = 263,
		Down = 264,
		Up = 265,
		PageUp = 266,
		PageDown = 267,
		Home = 268,
		End = 269,
		CapsLock = 280,
		ScrollLock = 281,
		NumLock = 282,
		PrintScreen = 283,
		Pause = 284,
		F1 = 290,
		F2 = 291,
		F3 = 292,
		F4 = 293,
		F5 = 294,
		F6 = 295,
		F7 = 296,
		F8 = 297,
		F9 = 298,
		F10 = 299,
		F11 = 300,
		F12 = 301,
		F13 = 302,
		F14 = 303,
		F15 = 304,
		F16 = 305,
		F17 = 306,
		F18 = 307,
		F19 = 308,
		F20 = 309,
		F21 = 310,
		F22 = 311,
		F23 = 312,
		F24 = 313,
		F25 = 314,

		/* Keypad */
		KP0 = 320,
		KP1 = 321,
		KP2 = 322,
		KP3 = 323,
		KP4 = 324,
		KP5 = 325,
		KP6 = 326,
		KP7 = 327,
		KP8 = 328,
		KP9 = 329,
		KPDecimal = 330,
		KPDivide = 331,
		KPMultiply = 332,
		KPSubtract = 333,
		KPAdd = 334,
		KPEnter = 335,
		KPEqual = 336,

		LeftShift = 340,
		LeftControl = 341,
		LeftAlt = 342,
		LeftSuper = 343,
		RightShift = 344,
		RightControl = 345,
		RightAlt = 346,
		RightSuper = 347,
		Menu = 348
	} Key;

	inline std::ostream& operator<<(std::ostream& os, KeyCode keyCode)
	{
		os << static_cast<int32_t>(keyCode);
		return os;
	}
}

// From glfw3.h
#define PH_KEY_SPACE           ::Phanes::Key::Space
#define PH_KEY_APOSTROPHE      ::Phanes::Key::Apostrophe    /* ' */
#define PH_KEY_COMMA           ::Phanes::Key::Comma         /* , */
#define PH_KEY_MINUS           ::Phanes::Key::Minus         /* - */
#define PH_KEY_PERIOD          ::Phanes::Key::Period        /* . */
#define PH_KEY_SLASH           ::Phanes::Key::Slash         /* / */
#define PH_KEY_0               ::Phanes::Key::D0
#define PH_KEY_1               ::Phanes::Key::D1
#define PH_KEY_2               ::Phanes::Key::D2
#define PH_KEY_3               ::Phanes::Key::D3
#define PH_KEY_4               ::Phanes::Key::D4
#define PH_KEY_5               ::Phanes::Key::D5
#define PH_KEY_6               ::Phanes::Key::D6
#define PH_KEY_7               ::Phanes::Key::D7
#define PH_KEY_8               ::Phanes::Key::D8
#define PH_KEY_9               ::Phanes::Key::D9
#define PH_KEY_SEMICOLON       ::Phanes::Key::Semicolon     /* ; */
#define PH_KEY_EQUAL           ::Phanes::Key::Equal         /* = */
#define PH_KEY_A               ::Phanes::Key::A
#define PH_KEY_B               ::Phanes::Key::B
#define PH_KEY_C               ::Phanes::Key::C
#define PH_KEY_D               ::Phanes::Key::D
#define PH_KEY_E               ::Phanes::Key::E
#define PH_KEY_F               ::Phanes::Key::F
#define PH_KEY_G               ::Phanes::Key::G
#define PH_KEY_H               ::Phanes::Key::H
#define PH_KEY_I               ::Phanes::Key::I
#define PH_KEY_J               ::Phanes::Key::J
#define PH_KEY_K               ::Phanes::Key::K
#define PH_KEY_L               ::Phanes::Key::L
#define PH_KEY_M               ::Phanes::Key::M
#define PH_KEY_N               ::Phanes::Key::N
#define PH_KEY_O               ::Phanes::Key::O
#define PH_KEY_P               ::Phanes::Key::P
#define PH_KEY_Q               ::Phanes::Key::Q
#define PH_KEY_R               ::Phanes::Key::R
#define PH_KEY_S               ::Phanes::Key::S
#define PH_KEY_T               ::Phanes::Key::T
#define PH_KEY_U               ::Phanes::Key::U
#define PH_KEY_V               ::Phanes::Key::V
#define PH_KEY_W               ::Phanes::Key::W
#define PH_KEY_X               ::Phanes::Key::X
#define PH_KEY_Y               ::Phanes::Key::Y
#define PH_KEY_Z               ::Phanes::Key::Z
#define PH_KEY_LEFT_BRACKET    ::Phanes::Key::LeftBracket   /* [ */
#define PH_KEY_BACKSLASH       ::Phanes::Key::Backslash     /* \ */
#define PH_KEY_RIGHT_BRACKET   ::Phanes::Key::RightBracket  /* ] */
#define PH_KEY_GRAVE_ACCENT    ::Phanes::Key::GraveAccent   /* ` */
#define PH_KEY_WORLD_1         ::Phanes::Key::World1        /* non-US #1 */
#define PH_KEY_WORLD_2         ::Phanes::Key::World2        /* non-US #2 */

/* Function keys */
#define PH_KEY_ESCAPE          ::Phanes::Key::Escape
#define PH_KEY_ENTER           ::Phanes::Key::Enter
#define PH_KEY_TAB             ::Phanes::Key::Tab
#define PH_KEY_BACKSPACE       ::Phanes::Key::Backspace
#define PH_KEY_INSERT          ::Phanes::Key::Insert
#define PH_KEY_DELETE          ::Phanes::Key::Delete
#define PH_KEY_RIGHT           ::Phanes::Key::Right
#define PH_KEY_LEFT            ::Phanes::Key::Left
#define PH_KEY_DOWN            ::Phanes::Key::Down
#define PH_KEY_UP              ::Phanes::Key::Up
#define PH_KEY_PAGE_UP         ::Phanes::Key::PageUp
#define PH_KEY_PAGE_DOWN       ::Phanes::Key::PageDown
#define PH_KEY_HOME            ::Phanes::Key::Home
#define PH_KEY_END             ::Phanes::Key::End
#define PH_KEY_CAPS_LOCK       ::Phanes::Key::CapsLock
#define PH_KEY_SCROLL_LOCK     ::Phanes::Key::ScrollLock
#define PH_KEY_NUM_LOCK        ::Phanes::Key::NumLock
#define PH_KEY_PRINT_SCREEN    ::Phanes::Key::PrintScreen
#define PH_KEY_PAUSE           ::Phanes::Key::Pause
#define PH_KEY_F1              ::Phanes::Key::F1
#define PH_KEY_F2              ::Phanes::Key::F2
#define PH_KEY_F3              ::Phanes::Key::F3
#define PH_KEY_F4              ::Phanes::Key::F4
#define PH_KEY_F5              ::Phanes::Key::F5
#define PH_KEY_F6              ::Phanes::Key::F6
#define PH_KEY_F7              ::Phanes::Key::F7
#define PH_KEY_F8              ::Phanes::Key::F8
#define PH_KEY_F9              ::Phanes::Key::F9
#define PH_KEY_F10             ::Phanes::Key::F10
#define PH_KEY_F11             ::Phanes::Key::F11
#define PH_KEY_F12             ::Phanes::Key::F12
#define PH_KEY_F13             ::Phanes::Key::F13
#define PH_KEY_F14             ::Phanes::Key::F14
#define PH_KEY_F15             ::Phanes::Key::F15
#define PH_KEY_F16             ::Phanes::Key::F16
#define PH_KEY_F17             ::Phanes::Key::F17
#define PH_KEY_F18             ::Phanes::Key::F18
#define PH_KEY_F19             ::Phanes::Key::F19
#define PH_KEY_F20             ::Phanes::Key::F20
#define PH_KEY_F21             ::Phanes::Key::F21
#define PH_KEY_F22             ::Phanes::Key::F22
#define PH_KEY_F23             ::Phanes::Key::F23
#define PH_KEY_F24             ::Phanes::Key::F24
#define PH_KEY_F25             ::Phanes::Key::F25

/* Keypad */
#define PH_KEY_KP_0            ::Phanes::Key::KP0
#define PH_KEY_KP_1            ::Phanes::Key::KP1
#define PH_KEY_KP_2            ::Phanes::Key::KP2
#define PH_KEY_KP_3            ::Phanes::Key::KP3
#define PH_KEY_KP_4            ::Phanes::Key::KP4
#define PH_KEY_KP_5            ::Phanes::Key::KP5
#define PH_KEY_KP_6            ::Phanes::Key::KP6
#define PH_KEY_KP_7            ::Phanes::Key::KP7
#define PH_KEY_KP_8            ::Phanes::Key::KP8
#define PH_KEY_KP_9            ::Phanes::Key::KP9
#define PH_KEY_KP_DECIMAL      ::Phanes::Key::KPDecimal
#define PH_KEY_KP_DIVIDE       ::Phanes::Key::KPDivide
#define PH_KEY_KP_MULTIPLY     ::Phanes::Key::KPMultiply
#define PH_KEY_KP_SUBTRACT     ::Phanes::Key::KPSubtract
#define PH_KEY_KP_ADD          ::Phanes::Key::KPAdd
#define PH_KEY_KP_ENTER        ::Phanes::Key::KPEnter
#define PH_KEY_KP_EQUAL        ::Phanes::Key::KPEqual

#define PH_KEY_LEFT_SHIFT      ::Phanes::Key::LeftShift
#define PH_KEY_LEFT_CONTROL    ::Phanes::Key::LeftControl
#define PH_KEY_LEFT_ALT        ::Phanes::Key::LeftAlt
#define PH_KEY_LEFT_SUPER      ::Phanes::Key::LeftSuper
#define PH_KEY_RIGHT_SHIFT     ::Phanes::Key::RightShift
#define PH_KEY_RIGHT_CONTROL   ::Phanes::Key::RightControl
#define PH_KEY_RIGHT_ALT       ::Phanes::Key::RightAlt
#define PH_KEY_RIGHT_SUPER     ::Phanes::Key::RightSuper
#define PH_KEY_MENU            ::Phanes::Key::Menu

// Mouse (TODO: move into separate file probably)
//#define PH_MOUSE_BUTTON_LEFT    0
//#define PH_MOUSE_BUTTON_RIGHT   1
//#define PH_MOUSE_BUTTON_MIDDLE  2
