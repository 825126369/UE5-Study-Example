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

	// 查找所有 AMyEnemy 类型的 Actor
	//TArray<AActor*> FoundActors;
	//UGameplayStatics::GetAllActorsOfClass(GetWorld(), AMyEnemy::StaticClass(), FoundActors);

	//for (AActor* Actor : FoundActors)
	//{
	//	UE_LOG(LogTemp, Log, TEXT("Found enemy: %s"), *Actor->GetName());
	//}

	UE_LOG(LogTemp, Log, TEXT("Hello UE5!  11111111111"));
	UWorld* World = GetWorld();
	if (!World) return;
	
	// 遍历当前PersistentLevel里的所有 Actor
	//for (TActorIterator<AActor> It(World); It; ++It)
	//{
	//	AActor* Actor = *It;
	//	if (Actor && Actor->GetName().Contains(TEXT("Cube")))
	//	{
	//		UE_LOG(LogTemp, Log, TEXT("找到 Cube：%s"), *Actor->GetName());
	//		// 这里可以把它存到数组、缓存指针、设置属性等
	//	}
	//}

	TArray<AActor*> ActorsToFind;
	if (true)
	{
		UGameplayStatics::GetAllActorsWithTag(World, FName("Cube"), ActorsToFind);
	}

	for (AActor* mActor : ActorsToFind)
	{
		
	}

	//TArray<AActor*> ActorsToFind;
	////获取所有具有"FindActorTag"的FireEffect类的Actor
	//UGameplayStatics::GetAllActorsOfClassWithTag(GetWorld(), AFireEffect::StaticClass(), FName("FindActorTag"), ActorsToFind);
	//for (AActor* FireEffectActor : ActorsToFind)
	//{
	//	AFireEffect* FireEffectCast = Cast<AFireEffect>(FireEffectActor);
	//	if (FireEffectCast)
	//	{
	//		FireEffectCast->GetParticleFireComponent()->Deactivate();			 FireEffectCast->GetFireAudioComponent()->Deactivate();
	//	}
	//}

	UE_LOG(LogTemp, Log, TEXT("Hello UE5!  22222222222"));
}

// Called every frame
void AMyActor::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
	UE_LOG(LogTemp, Log, TEXT("Hello UE5!  Tick"));
}

