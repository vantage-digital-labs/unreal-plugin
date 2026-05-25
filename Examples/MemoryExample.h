// Example: NPC Memory System Header
#pragma once

#include "CoreMinimal.h"
#include "GameFramework/GameModeBase.h"
#include "MemoryExample.generated.h"

UCLASS()
class AMyGameMode : public AGameModeBase
{
    GENERATED_BODY()

public:
    UFUNCTION(BlueprintCallable, Category = "Vantage|Memory")
    void StoreMemory(const FString& EventDescription);

    UFUNCTION(BlueprintCallable, Category = "Vantage|Memory")
    void RecallMemories(const FString& Query);
};
