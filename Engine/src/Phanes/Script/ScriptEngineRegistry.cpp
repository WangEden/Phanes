#include "PhanesPCH.h"
#include "ScriptEngineRegistry.h"

#include <mono/jit/jit.h>
#include <mono/metadata/assembly.h>

#include <glm/glm.hpp>
#include <glm/gtc/type_ptr.hpp>

#include "Phanes/Scene/Entity.h"
#include "ScriptWrappers.h"
#include <iostream>

namespace Phanes {

	std::unordered_map<MonoType*, std::function<bool(Entity&)>> s_HasComponentFuncs;
	std::unordered_map<MonoType*, std::function<void(Entity&)>> s_CreateComponentFuncs;

	extern MonoImage* s_CoreAssemblyImage;

#define Component_RegisterType(Type) \
	{\
		MonoType* type = mono_reflection_type_from_name("Phanes." #Type, s_CoreAssemblyImage);\
		if (type) {\
			uint32_t id = mono_type_get_type(type);\
			s_HasComponentFuncs[type] = [](Entity& entity) { return entity.HasComponent<Type>(); };\
			s_CreateComponentFuncs[type] = [](Entity& entity) { entity.AddComponent<Type>(); };\
		} else {\
			PH_CORE_ERROR("No C# component class found for " #Type "!");\
		}\
	}

	static void InitComponentTypes()
	{
		Component_RegisterType(TagComponent);
		Component_RegisterType(TransformComponent);
		Component_RegisterType(MeshComponent);
		Component_RegisterType(ScriptComponent);
		Component_RegisterType(CameraComponent);
		Component_RegisterType(SpriteRendererComponent);
	}

	void ScriptEngineRegistry::RegisterAll()
	{
		InitComponentTypes();

		mono_add_internal_call("Phanes.Noise::PerlinNoise_Native", Phanes::Script::Phanes_Noise_PerlinNoise);

		mono_add_internal_call("Phanes.Entity::GetTransform_Native", Phanes::Script::Phanes_Entity_GetTransform);
		mono_add_internal_call("Phanes.Entity::SetTransform_Native", Phanes::Script::Phanes_Entity_SetTransform);
		mono_add_internal_call("Phanes.Entity::CreateComponent_Native", Phanes::Script::Phanes_Entity_CreateComponent);
		mono_add_internal_call("Phanes.Entity::HasComponent_Native", Phanes::Script::Phanes_Entity_HasComponent);

		mono_add_internal_call("Phanes.MeshComponent::GetMesh_Native", Phanes::Script::Phanes_MeshComponent_GetMesh);
		mono_add_internal_call("Phanes.MeshComponent::SetMesh_Native", Phanes::Script::Phanes_MeshComponent_SetMesh);

		mono_add_internal_call("Phanes.Input::IsKeyPressed_Native", Phanes::Script::Phanes_Input_IsKeyPressed);

		mono_add_internal_call("Phanes.Texture2D::Constructor_Native", Phanes::Script::Phanes_Texture2D_Constructor);
		mono_add_internal_call("Phanes.Texture2D::Destructor_Native", Phanes::Script::Phanes_Texture2D_Destructor);
		mono_add_internal_call("Phanes.Texture2D::SetData_Native", Phanes::Script::Phanes_Texture2D_SetData);

		mono_add_internal_call("Phanes.Material::Destructor_Native", Phanes::Script::Phanes_Material_Destructor);
		mono_add_internal_call("Phanes.Material::SetFloat_Native", Phanes::Script::Phanes_Material_SetFloat);
		mono_add_internal_call("Phanes.Material::SetTexture_Native", Phanes::Script::Phanes_Material_SetTexture);

		mono_add_internal_call("Phanes.MaterialInstance::Destructor_Native", Phanes::Script::Phanes_MaterialInstance_Destructor);
		mono_add_internal_call("Phanes.MaterialInstance::SetFloat_Native", Phanes::Script::Phanes_MaterialInstance_SetFloat);
		mono_add_internal_call("Phanes.MaterialInstance::SetVector3_Native", Phanes::Script::Phanes_MaterialInstance_SetVector3);
		mono_add_internal_call("Phanes.MaterialInstance::SetTexture_Native", Phanes::Script::Phanes_MaterialInstance_SetTexture);

		mono_add_internal_call("Phanes.Mesh::Constructor_Native", Phanes::Script::Phanes_Mesh_Constructor);
		mono_add_internal_call("Phanes.Mesh::Destructor_Native", Phanes::Script::Phanes_Mesh_Destructor);
		mono_add_internal_call("Phanes.Mesh::GetMaterial_Native", Phanes::Script::Phanes_Mesh_GetMaterial);
		mono_add_internal_call("Phanes.Mesh::GetMaterialByIndex_Native", Phanes::Script::Phanes_Mesh_GetMaterialByIndex);
		mono_add_internal_call("Phanes.Mesh::GetMaterialCount_Native", Phanes::Script::Phanes_Mesh_GetMaterialCount);

		mono_add_internal_call("Phanes.MeshFactory::CreatePlane_Native", Phanes::Script::Phanes_MeshFactory_CreatePlane);

		// static bool IsKeyPressed(KeyCode key) { return s_Instance->IsKeyPressedImpl(key); }
		// 
		// static bool IsMouseButtonPressed(MouseCode button) { return s_Instance->IsMouseButtonPressedImpl(button); }
		// static std::pair<float, float> GetMousePosition() { return s_Instance->GetMousePositionImpl(); }
		// static float GetMouseX() { return s_Instance->GetMouseXImpl(); }
		// static float GetMouseY() { return s_Instance->GetMouseYImpl(); }
	}



}
