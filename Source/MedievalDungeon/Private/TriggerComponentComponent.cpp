// Fill out your copyright notice in the Description page of Project Settings.


#include "TriggerComponentComponent.h"

	
UTriggerComponentComponent::UTriggerComponentComponent()
{
	
	PrimaryComponentTick.bCanEverTick = true;

}

void UTriggerComponentComponent::BeginPlay()
{
	Super::BeginPlay();
}

void UTriggerComponentComponent::TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction)
{
   Super::TickComponent(DeltaTime, TickType, ThisTickFunction);
   
   if (Crypt_Wall_Mover == nullptr) 
   {
    return;
   }
   AActor* Actor = GetAcceptableActor();
   if (Actor != nullptr)
   {
      UPrimitiveComponent* Component = Cast<UPrimitiveComponent>(Actor->GetRootComponent());
        if (Component != nullptr)
        {
            Component->SetSimulatePhysics(false);
        }
        Actor->AttachToComponent(this, FAttachmentTransformRules::KeepWorldTransform);
        Crypt_Wall_Mover->SetShouldMove(true);


   }
   else
   {
    Crypt_Wall_Mover->SetShouldMove(false);
   }
}    

void UTriggerComponentComponent::SetCrypt_Wall_Mover(UCrypt_Wall_Mover* NewCrypt_Wall_Mover)
{
  Crypt_Wall_Mover = NewCrypt_Wall_Mover;
}
AActor*  UTriggerComponentComponent::GetAcceptableActor() const
{
  
   TArray<AActor*> Actors;
   GetOverlappingActors(Actors);
   for (AActor* Actor : Actors)
   {
     bool HasAcceptableTag = Actor->ActorHasTag(AcceptableActorTag);
     bool IsGrabbed = Actor-> ActorHasTag("Grabbed");
     if (HasAcceptableTag && !IsGrabbed)
     {
       return Actor;
     }
   
   }

   return nullptr;
}
