#pragma once

#include "CoreMinimal.h"
#include "VantageTypes.generated.h"

USTRUCT(BlueprintType)
struct FVantageChatRequest
{
    GENERATED_BODY()

    UPROPERTY(BlueprintReadWrite, Category = "Vantage")
    FString NpcId;

    UPROPERTY(BlueprintReadWrite, Category = "Vantage")
    FString PlayerId;

    UPROPERTY(BlueprintReadWrite, Category = "Vantage")
    FString Message;

    UPROPERTY(BlueprintReadWrite, Category = "Vantage")
    FString Personality;

    UPROPERTY(BlueprintReadWrite, Category = "Vantage")
    FString Language = TEXT("ja");

    UPROPERTY(BlueprintReadWrite, Category = "Vantage")
    FString VoiceId;

    UPROPERTY(BlueprintReadWrite, Category = "Vantage")
    TMap<FString, FString> Context;

    UPROPERTY(BlueprintReadWrite, Category = "Vantage")
    bool bMemoryEnabled = true;

    UPROPERTY(BlueprintReadWrite, Category = "Vantage")
    int32 MaxTokens = 256;

    /** Request timeout in milliseconds. 0 = use subsystem default. */
    UPROPERTY(BlueprintReadWrite, Category = "Vantage")
    int32 TimeoutMs = 0;
};

USTRUCT(BlueprintType)
struct FVantageChatResponse
{
    GENERATED_BODY()

    UPROPERTY(BlueprintReadOnly, Category = "Vantage")
    FString Dialogue;

    UPROPERTY(BlueprintReadOnly, Category = "Vantage")
    FString Emotion;

    UPROPERTY(BlueprintReadOnly, Category = "Vantage")
    float Sentiment = 0.f;

    UPROPERTY(BlueprintReadOnly, Category = "Vantage")
    int32 Trust = 50;

    UPROPERTY(BlueprintReadOnly, Category = "Vantage")
    FString AudioUrl;

    UPROPERTY(BlueprintReadOnly, Category = "Vantage")
    FString ActionTrigger;

    UPROPERTY(BlueprintReadOnly, Category = "Vantage")
    float LatencyMs = 0.f;

    FORCEINLINE bool HasAudio() const { return !AudioUrl.IsEmpty(); }
};

DECLARE_DELEGATE_OneParam(FOnChatResponse, const FVantageChatResponse&);
DECLARE_DELEGATE_OneParam(FOnVoiceReady, const FString& /* AudioUrl */);
