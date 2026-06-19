// Fill out your copyright notice in the Description page of Project Settings.


#include "SpherePinko.h"
#include <Kismet/GameplayStatics.h>

// Sets default values for this component's properties
USpherePinko::USpherePinko()
{
	// Set this component to be initialized when the game starts, and to be ticked every frame.  You can turn these features
	// off to improve performance if you don't need them.
	PrimaryComponentTick.bCanEverTick = true;

	// ...
}


// Called when the game starts
void USpherePinko::BeginPlay()
{
	Super::BeginPlay();
	estaEnCaida = false;
	//configuracion del mouse
	playerControllerRef = UGameplayStatics::GetPlayerController(GetWorld(), 0)
		playerControllerRef->InputEnabled();
	playerControllerRef->SetShowMouseCursor(true);
	playerControllerRef->bEnableClickEvents=true;
	playerControllerRef->bEnableMouseOverEvents = true;
	playerControllerRef->DefaultClickTraceChannel = ECollisionChannel::ECC_Visibility;

		actorSpherePlinko = GetOwner();
		TArray<UStaticMeshComponent*>StaticMeshComponents;
		actorSpherePlinko->GetComponents<UStaticMeshComponent>(StaticMeshComponents);
		firstStaticMeshComponent = StaticMeshComponents[0];

		velocidad = 5.0f;
}


// Called every frame
void USpherePinko::TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction)
{
	Super::TickComponent(DeltaTime, TickType, ThisTickFunction);

	// ...
}

