// Fill out your copyright notice in the Description page of Project Settings.


#include "MyActor.h"

// Sets default values
AMyActor::AMyActor()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;
}

// Called when the game starts or when spawned
void AMyActor::BeginPlay()
{
	Super::BeginPlay();
	UE_LOG(LogTemp, Log, TEXT("Hello UE5!  BeginPlay"));

	//指定照相机
	APlayerController* PC = UGameplayStatics::GetPlayerController(this, 0);
	if (PC != NULL)
	{
		for (TActorIterator<ACameraActor> It(GetWorld()); It; ++It)
		{
			ACameraActor* Actor = *It;
			if (Actor->GetActorLabel() == "CameraActor")
			{
				PC->SetViewTarget(Actor);
			}
		}
	}
	else
	{
		UE_LOG(LogTemp, Log, TEXT("PC IS NULL"));
	}
	
	// 查找所有 AMyEnemy 类型的 Actor
	TArray<AActor*> FoundActors;
	UGameplayStatics::GetAllActorsOfClass(GetWorld(), AStaticMeshActor::StaticClass(), FoundActors);
	for (AActor* Actor : FoundActors)
	{
		UE_LOG(LogTemp, Log, TEXT("Found enemy: %s %s"), *Actor->GetName(), *Actor->GetActorLabel());
	}

	for (TActorIterator<AActor> It(GetWorld()); It; ++It)
	{
		AActor* Actor = *It;
		if(Actor != NULL && Actor->GetActorLabel().Equals(TEXT("Cube")))
		{
			UE_LOG(LogTemp, Log, TEXT("Found Cube 000: %s"), *Actor->GetActorLabel());
			MTargetActor = Actor;
		}

		if (Actor != NULL && Actor->GetActorLabel() == TEXT("Cube"))
		{
			UE_LOG(LogTemp, Log, TEXT("Found Cube 111: %s"), *Actor->GetActorLabel());
			MTargetActor = Actor;
		}
	}

	UE_LOG(LogTemp, Log, TEXT("Hello UE5!  22222222222"));
}

// Called every frame
void AMyActor::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
	UE_LOG(LogTemp, Log, TEXT("Hello UE5!  Tick"));

	MoveTime = 2.0f;
	Elapsed += DeltaTime;
	if (Elapsed > MoveTime)
	{
		Elapsed = 0.0f;
	}

	FVector StartLocation(0, -300, 0);
	FVector TargetLocation(0, 300, 0);

	float Alpha = FMath::Clamp(Elapsed / MoveTime, 0.0f, 1.0f);
	FVector NewLoc = FMath::Lerp(StartLocation, TargetLocation, Alpha);
	MTargetActor->SetActorLocation(NewLoc);
}

