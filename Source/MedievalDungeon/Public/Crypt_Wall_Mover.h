// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "Crypt_Wall_Mover.generated.h"


UCLASS( ClassGroup=(Custom), meta=(BlueprintSpawnableComponent) )
class MEDIEVALDUNGEON_API UCrypt_Wall_Mover : public UActorComponent
{
	GENERATED_BODY()

public:	
	// Sets default values for this component's properties
	UCrypt_Wall_Mover();

protected:
	// Called when the game starts
	virtual void BeginPlay() override;

public:	
	// Called every frame
	virtual void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) override;

	void SetShouldMove(bool ShouldMove);
private:
    UPROPERTY(EditAnywhere)
	FVector MoveOffset;
	
	UPROPERTY(EditAnywhere)
	float MoveTime = 4;

    bool ShouldMove = false;
	FVector OriginalLocation;
	
};
