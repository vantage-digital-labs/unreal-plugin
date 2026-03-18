#pragma once

#include "CoreMinimal.h"
#include "Subsystems/GameInstanceSubsystem.h"
#include "VantageTypes.h"
#include "VantageSubsystem.generated.h"

DECLARE_DYNAMIC_MULTICAST_DELEGATE(FOnVantageConnected);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnVantageError, const FString&, Error);

UCLASS()
class VANTAGELABS_API UVantageSubsystem : public UGameInstanceSubsystem
{
    GENERATED_BODY()

public:
    virtual void Initialize(FSubsystemCollectionBase& Collection) override;
    virtual void Deinitialize() override;

    UPROPERTY(BlueprintAssignable, Category = "Vantage")
    FOnVantageConnected OnConnected;

    UPROPERTY(BlueprintAssignable, Category = "Vantage")
    FOnVantageError OnError;

    UFUNCTION(BlueprintCallable, Category = "Vantage|NPC")
    void Chat(const FVantageChatRequest& Request, const FOnChatResponse& Callback);

    UFUNCTION(BlueprintCallable, Category = "Vantage|Voice")
    void SynthesizeVoice(const FString& Text, const FString& VoiceId,
                         const FString& Language, const FOnVoiceReady& Callback);

    UFUNCTION(BlueprintPure, Category = "Vantage")
    bool IsConnected() const;

    UFUNCTION(BlueprintPure, Category = "Vantage")
    float GetLatencyMs() const;

private:
    void ConnectWebSocket();

    FString ApiKey;
    FString Region;
    bool bConnected = false;
    float LastLatencyMs = 0.f;
    int32 MaxRetries = 3;
};
