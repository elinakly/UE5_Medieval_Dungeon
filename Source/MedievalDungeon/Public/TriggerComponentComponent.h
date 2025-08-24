// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Components/BoxComponent.h"
#include "Crypt_Wall_Mover.h"
#include "TriggerComponentComponent.generated.h"


UCLASS(ClassGroup =(Custom), meta=(BlueprintSpawnableComponent))
class MEDIEVALDUNGEON_API UTriggerComponentComponent : public UBoxComponent
{
	GENERATED_BODY()

public:	
	// Sets default values for this component's properties
	UTriggerComponentComponent(); 
	
protected:
	// Called when the game starts
	virtual void BeginPlay() override;
	

public:	
	// Called every frame
	virtual void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction);
   
    UFUNCTION(BlueprintCallable)
	void SetCrypt_Wall_Mover(UCrypt_Wall_Mover* Crypt_Wall_Mover);

private: 
   UPROPERTY(EditAnywhere)
   FName AcceptableActorTag;

   UCrypt_Wall_Mover* Crypt_Wall_Mover;

   AActor* GetAcceptableActor() const;
};
