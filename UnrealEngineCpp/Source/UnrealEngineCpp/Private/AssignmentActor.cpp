// Fill out your copyright notice in the Description page of Project Settings.


#include "AssignmentActor.h"
#include "Engine/Engine.h"

// Sets default values
AAssignmentActor::AAssignmentActor()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;
	moveCount = 0;
	eventCount = 0;
	moveDistance = 0.0;
}


// Called when the game starts or when spawned
void AAssignmentActor::BeginPlay()
{
	Super::BeginPlay();
	SetActorLocation(FVector(0, 50, 0));
	
}

// Called every frame
void AAssignmentActor::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
	if (moveCount < 10) {
		Move();
		Turn();
	}
}

void AAssignmentActor::Move() {
	int x, y, z;
	x = FMath::RandRange(0.0f, 30.0f);
	y = FMath::RandRange(0.0f, 30.0f);
	z = FMath::RandRange(0.0f, 30.0f);
	FVector location = FVector(x, y, z);
	moveDistance += FVector::Distance(GetActorLocation() + location, GetActorLocation());

	SetActorLocation(GetActorLocation() + location);
	
	++moveCount;

	

	if (GEngine) {
		FVector newLocation = GetActorLocation();
		GEngine->AddOnScreenDebugMessage(-1, 10.0f, FColor::Cyan, FString::Printf(TEXT("Location: %s"), *newLocation.ToString()));
		GEngine->AddOnScreenDebugMessage(-1, 10.0f, FColor::Magenta, FString::Printf(TEXT("Movecount: %d"), moveCount));
	}

	
	if (RandomEvent()) {
		if (GEngine) {
			GEngine->AddOnScreenDebugMessage(-1, 10.0f, FColor::Blue, TEXT("Random Event Occured"));
		}
	}

	if (moveCount == 10) {
		if (GEngine) {
			GEngine->AddOnScreenDebugMessage(-1, 10.0f, FColor::Silver, FString::Printf(TEXT("Move Distance: %lf"), moveDistance));
			GEngine->AddOnScreenDebugMessage(-1, 10.0f, FColor::Silver, FString::Printf(TEXT("Event Count: %d"), eventCount));
		}
	}
}

void AAssignmentActor::Turn() {
	int x, y, z;
	x = FMath::RandRange(0.0f, 30.0f);
	y = FMath::RandRange(0.0f, 30.0f);
	z = FMath::RandRange(0.0f, 30.0f);
	FRotator rotation = FRotator(x, y, z);
	SetActorRotation(GetActorRotation() + rotation);

	if (GEngine) {
		FRotator newRotation = GetActorRotation();
		GEngine->AddOnScreenDebugMessage(-1, 10.0f, FColor::Red, FString::Printf(TEXT("Rotation: %s"), *newRotation.ToString()));
	}
	
}

bool AAssignmentActor::RandomEvent() {
	int value = FMath::RandRange(0, 10000);
	if (value > 5001) {
		eventCount++;
		return true;
	}
	else {
		return false;
	}
}