// Fill out your copyright notice in the Description page of Project Settings.


#include "MyActor.h"
#include "Engine/Engine.h"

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
	
	SetActorLocation(FVector(0, 50, 0));
	SetActorRotation(FRotator(100.f, 100.f, 100.f));

	FVector ActorLocation = GetActorLocation();

	if (GEngine) {
		GEngine->AddOnScreenDebugMessage(-1, 3.0f, FColor::Blue, FString::Printf(TEXT("Actor: %s"), *ActorLocation.ToString()));
	}


	for (int i = 0; i < 10; i++) {
		Turn();
		Move();
	}

}

// Called every frame
void AMyActor::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

void AMyActor::Move() {
	float move = FMath::RandRange(1.f, 100.f);
	FVector NewLocation = GetActorLocation() + GetActorForwardVector() * move;

	SetActorLocation(NewLocation);

	if (GEngine)
	{
		GEngine->AddOnScreenDebugMessage(-1, 3.0f, FColor::Blue, FString::Printf(TEXT("currentlocation: %s"), *NewLocation.ToString()));
	}
}

void AMyActor::Turn() {
	//float Pitch = FMath::RandRange(0.f, 360.f);
	float Yaw = FMath::RandRange(0.f, 360.f);
	float Roll = FMath::RandRange(0.f, 360.f);
	FRotator NewRotation = GetActorRotation();
	//NewRotation.Pitch += Pitch;
	NewRotation.Yaw += Yaw;
	NewRotation.Roll += Roll;

	SetActorRotation(NewRotation);

	if (GEngine)
	{
		GEngine->AddOnScreenDebugMessage(-1, 3.0f, FColor::Blue, FString::Printf(TEXT("currentrotation1: %s"), *NewRotation.ToString()));
	}
}