// Example: Basic NPC Dialogue in Unreal Engine
#include "VantageLabsSubsystem.h"

void AMyGameMode::StartDialogue()
{
    UVantageLabsSubsystem* Vantage = GetGameInstance()->GetSubsystem<UVantageLabsSubsystem>();
    
    FDialogueRequest Request;
    Request.NpcId = TEXT("merchant-001");
    Request.PlayerMessage = TEXT("What do you have for sale?");
    Request.Context.Location = TEXT("marketplace");
    
    Vantage->GenerateDialogue(Request, FOnDialogueResponse::CreateLambda(
        [](const FDialogueResponse& Response)
        {
            UE_LOG(LogTemp, Log, TEXT("NPC: %s"), *Response.Text);
            UE_LOG(LogTemp, Log, TEXT("Emotion: %s"), *Response.Emotion);
        }
    ));
}
