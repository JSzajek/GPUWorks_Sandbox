#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"

#include "GPUWorksLib.h"

#include "TextureGenActor.generated.h"

UCLASS()
class ATextureGenActor : public AActor
{
	GENERATED_BODY()
public:
	ATextureGenActor();

	virtual void PostLoad() override;
public:
	UFUNCTION(CallInEditor, BlueprintCallable, Category = "GPU")
	void ClearTexture();

	UFUNCTION(CallInEditor, BlueprintCallable, Category = "GPU")
	void CreateTexture2D();

	UFUNCTION(CallInEditor, BlueprintCallable, Category = "GPU")
	void CreateTexture2DArray();

	UFUNCTION(CallInEditor, BlueprintCallable, Category = "GPU")
	void CopyTexture2DToRenderTarget2D();
public:
	UPROPERTY(VisibleAnywhere, Transient, Category = "GPU")
	TObjectPtr<UTexture2D> mpTexture2D = nullptr;

	UPROPERTY(VisibleAnywhere, Transient, Category = "GPU")
	TObjectPtr<UTexture2DArray> mpTexture2DArray = nullptr;

	UPROPERTY(EditAnywhere, Category = "GPU")
	TObjectPtr<UTextureRenderTarget2D> mpTargetRenderTarget2D = nullptr;

	UPROPERTY(EditAnywhere, Category = "GPU|Texture")
	FLinearColor mWriteColor;

	UPROPERTY(EditAnywhere, Category = "GPU|Texture")
	uint32 mTextureWidth = 0;

	UPROPERTY(EditAnywhere, Category = "GPU|Texture")
	uint32 mTextureHeight = 0;

	UPROPERTY(EditAnywhere, Category = "GPU|Texture")
	uint32 mTextureLayers = 1;

	UPROPERTY(EditAnywhere, Category = "GPU|Texture")
	bool mGenerateMips = false;

	UPROPERTY(EditAnywhere, Category = "GPU|Texture")
	bool mIsSRGB = true;

	UPROPERTY(EditAnywhere, Category = "GPU|Texture")
	bool mIsAsyncGen = false;
private:
	UPROPERTY()
	TObjectPtr<UGPUContextObject> mpGPUContextObject = nullptr;
};