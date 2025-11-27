// Fill out your copyright notice in the Description page of Project Settings.


#include "BP_Actor_1.h"

// Sets default values
ABP_Actor_1::ABP_Actor_1()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

}

// Called when the game starts or when spawned
void ABP_Actor_1::BeginPlay()
{
	Super::BeginPlay();
	UE_LOG(LogTemp, Display, TEXT("Hello World !"));
	FVector Vector_WorldLocation = FVector(0, 0, 0);
	float test_float = 4.2f;
	UE_LOG(LogTemp, Display, TEXT("Hello World !"), test_float);
	
}

// Called every frame
void ABP_Actor_1::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
	UE_LOG(LogTemp, Display, TEXT("Hello World !"));

}

