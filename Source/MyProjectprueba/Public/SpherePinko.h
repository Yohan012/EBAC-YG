#pragma once

#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "SpherePinko.generated.h"

UCLASS(ClassGroup = (Custom), meta = (BlueprintSpawnableComponent))
class MYPROJECTPRUEBA_API USpherePinko : public UActorComponent
{
    GENERATED_BODY()

public:
    // Constructor
    USpherePinko();

protected:
    virtual void BeginPlay() override;

public:
    UPROPERTY(EditAnywhere, BlueprintReadWrite)
    APlayerController* playerControllerRef;

    UPROPERTY(EditAnywhere, BlueprintReadWrite)
    AACtor actorSpherePlinko;

    UPROPERTY(EditAnywhere, BlueprintReadWrite)
    UStaticMeshComponent* firstStaticMeshComponent;

    UPROPERTY(EditAnywhere, BlueprintReadWrite)
    FVector posicionMouse;

    UPROPERTY(EditAnywhere, BlueprintReadWrite)
    FVector posicionSphere;

    UPROPERTY(EditAnywhere, BlueprintReadWrite)
    FVector posicionObjetivo;

    UPROPERTY(EditAnywhere, BlueprintReadWrite)
    FVector paso;

    UPROPERTY(EditAnywhere, BlueprintReadWrite)
    bool estaEnCaida;

    UPROPERTY(EditAnywhere, BlueprintReadWrite)
    float velocidad;
    float tiempoDesdeActivacion;

public:
    virtual void TickComponent(
        float DeltaTime,
        ELevelTick TickType,
        FActorComponentTickFunction* ThisTickFunction) override;
};