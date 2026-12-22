#pragma once

/**
 * 这是给应用程序使用的头文件
 */
#include "Phanes/Core/Application.h"
#include "Phanes/Core/Log.h"
#include "Phanes/Core/Input.h"
#include "Phanes/Core/Timestep.h"
#include "Phanes/Core/Timer.h"

#include "Phanes/Core/Events/Event.h"
#include "Phanes/Core/Events/ApplicationEvent.h"
#include "Phanes/Core/Events/KeyEvent.h"
#include "Phanes/Core/Events/MouseEvent.h"

#include "Phanes/Core/Math/AABB.h"
#include "Phanes/Core/Math/Ray.h"

#include "imgui/imgui.h"

#include "Phanes/Core/KeyCodes.h"
#include "Phanes/Core/MouseButtonCodes.h"

// ---------- Renderer ------------
#include "Phanes/Renderer/Renderer.h"
#include "Phanes/Renderer/SceneRenderer.h"
#include "Phanes/Renderer/RenderPass.h"
#include "Phanes/Renderer/Framebuffer.h"
#include "Phanes/Renderer/Buffer.h"
#include "Phanes/Renderer/VertexArray.h"
#include "Phanes/Renderer/Texture.h"
#include "Phanes/Renderer/Shader.h"
#include "Phanes/Renderer/Mesh.h"
#include "Phanes/Renderer/Camera.h"
#include "Phanes/Renderer/Material.h"

// --------------------------------

// Scenes
#include "Phanes/Scene/Entity.h"

#include "Phanes/Scene/Scene.h"
#include "Phanes/Scene/SceneCamera.h"
#include "Phanes/Scene/SceneSerializer.h"
#include "Phanes/Scene/Components.h"
