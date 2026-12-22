#pragma once

#include "Phanes/Script/ScriptEngine.h"
#include "Phanes/Core/KeyCodes.h"

#include <glm/glm.hpp>

extern "C" {
	typedef struct _MonoString MonoString;
	typedef struct _MonoArray MonoArray;
}

namespace Phanes {
	namespace Script {
		// Math
		float Phanes_Noise_PerlinNoise(float x, float y);

		// Input
		bool Phanes_Input_IsKeyPressed(KeyCode key);

		// Entity
		void Phanes_Entity_GetTransform(uint64_t entityID, glm::mat4* outTransform);
		void Phanes_Entity_SetTransform(uint64_t entityID, glm::mat4* inTransform);
		void Phanes_Entity_CreateComponent(uint64_t entityID, void* type);
		bool Phanes_Entity_HasComponent(uint64_t entityID, void* type);

		void* Phanes_MeshComponent_GetMesh(uint64_t entityID);
		void Phanes_MeshComponent_SetMesh(uint64_t entityID, Ref<Mesh>* inMesh);

		// Renderer
		// Texture2D
		void* Phanes_Texture2D_Constructor(uint32_t width, uint32_t height);
		void Phanes_Texture2D_Destructor(Ref<Texture2D>* _this);
		void Phanes_Texture2D_SetData(Ref<Texture2D>* _this, MonoArray* inData, int32_t count);

		// Material
		void Phanes_Material_Destructor(Ref<Material>* _this);
		void Phanes_Material_SetFloat(Ref<Material>* _this, MonoString* uniform, float value);
		void Phanes_Material_SetTexture(Ref<Material>* _this, MonoString* uniform, Ref<Texture2D>* texture);

		void Phanes_MaterialInstance_Destructor(Ref<MaterialInstance>* _this);
		void Phanes_MaterialInstance_SetFloat(Ref<MaterialInstance>* _this, MonoString* uniform, float value);
		void Phanes_MaterialInstance_SetVector3(Ref<MaterialInstance>* _this, MonoString* uniform, glm::vec3* value);
		void Phanes_MaterialInstance_SetTexture(Ref<MaterialInstance>* _this, MonoString* uniform, Ref<Texture2D>* texture);

		// Mesh
		Ref<Mesh>* Phanes_Mesh_Constructor(MonoString* filepath);
		void Phanes_Mesh_Destructor(Ref<Mesh>* _this);
		Ref<Material>* Phanes_Mesh_GetMaterial(Ref<Mesh>* inMesh);
		Ref<MaterialInstance>* Phanes_Mesh_GetMaterialByIndex(Ref<Mesh>* inMesh, int index);
		int Phanes_Mesh_GetMaterialCount(Ref<Mesh>* inMesh);

		void* Phanes_MeshFactory_CreatePlane(float width, float height);
	}
}
