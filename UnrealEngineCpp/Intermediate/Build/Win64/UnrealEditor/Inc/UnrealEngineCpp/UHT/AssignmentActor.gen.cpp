// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "UnrealEngineCpp/Public/AssignmentActor.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeAssignmentActor() {}

// Begin Cross Module References
ENGINE_API UClass* Z_Construct_UClass_AActor();
UNREALENGINECPP_API UClass* Z_Construct_UClass_AAssignmentActor();
UNREALENGINECPP_API UClass* Z_Construct_UClass_AAssignmentActor_NoRegister();
UPackage* Z_Construct_UPackage__Script_UnrealEngineCpp();
// End Cross Module References

// Begin Class AAssignmentActor
void AAssignmentActor::StaticRegisterNativesAAssignmentActor()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(AAssignmentActor);
UClass* Z_Construct_UClass_AAssignmentActor_NoRegister()
{
	return AAssignmentActor::StaticClass();
}
struct Z_Construct_UClass_AAssignmentActor_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "AssignmentActor.h" },
		{ "ModuleRelativePath", "Public/AssignmentActor.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AAssignmentActor>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_AAssignmentActor_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AActor,
	(UObject* (*)())Z_Construct_UPackage__Script_UnrealEngineCpp,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AAssignmentActor_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_AAssignmentActor_Statics::ClassParams = {
	&AAssignmentActor::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AAssignmentActor_Statics::Class_MetaDataParams), Z_Construct_UClass_AAssignmentActor_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_AAssignmentActor()
{
	if (!Z_Registration_Info_UClass_AAssignmentActor.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AAssignmentActor.OuterSingleton, Z_Construct_UClass_AAssignmentActor_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_AAssignmentActor.OuterSingleton;
}
template<> UNREALENGINECPP_API UClass* StaticClass<AAssignmentActor>()
{
	return AAssignmentActor::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(AAssignmentActor);
AAssignmentActor::~AAssignmentActor() {}
// End Class AAssignmentActor

// Begin Registration
struct Z_CompiledInDeferFile_FID_UnrealEngineCpp_Source_UnrealEngineCpp_Public_AssignmentActor_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_AAssignmentActor, AAssignmentActor::StaticClass, TEXT("AAssignmentActor"), &Z_Registration_Info_UClass_AAssignmentActor, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AAssignmentActor), 2449596256U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_UnrealEngineCpp_Source_UnrealEngineCpp_Public_AssignmentActor_h_1222004912(TEXT("/Script/UnrealEngineCpp"),
	Z_CompiledInDeferFile_FID_UnrealEngineCpp_Source_UnrealEngineCpp_Public_AssignmentActor_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_UnrealEngineCpp_Source_UnrealEngineCpp_Public_AssignmentActor_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
