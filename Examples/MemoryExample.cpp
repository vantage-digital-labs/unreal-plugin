// Example: NPC Memory System in Unreal Engine
#include "VantageLabsSubsystem.h"

void AMyGameMode::StoreMemory(const FString& EventDescription)
{
    UVantageLabsSubsystem* Vantage = GetGameInstance()->GetSubsystem<UVantageLabsSubsystem>();
    
    Vantage->StoreMemory(TEXT("companion-001"), EventDescription,
        FOnMemoryStored::CreateLambda([]()
        {
            UE_LOG(LogTemp, Log, TEXT("Memory stored successfully"));
        })
    );
}

void AMyGameMode::RecallMemories(const FString& Query)
{
    UVantageLabsSubsystem* Vantage = GetGameInstance()->GetSubsystem<UVantageLabsSubsystem>();
    
    Vantage->RecallMemory(TEXT("companion-001"), Query,
        FOnMemoryRecalled::CreateLambda(
            [](const TArray<FMemoryEntry>& Memories)
            {
                for (const FMemoryEntry& Memory : Memories)
                {
                    UE_LOG(LogTemp, Log, TEXT("Recalled: %s (Importance: %d)"),
                        *Memory.Content, Memory.Importance);
                }
            }
        )
    );
}
