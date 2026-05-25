// Example: Basic NPC Dialogue Header
#pragma once

#include "CoreMinimal.h"
#include "GameFramework/GameModeBase.h"
#include "DialogueExample.generated.h"

UCLASS()
class AMyGameMode : public AGameModeBase
{
    GENERATED_BODY()

public:
    UFUNCTION(BlueprintCallable, Category = "Vantage")
    void StartDialogue();
};
