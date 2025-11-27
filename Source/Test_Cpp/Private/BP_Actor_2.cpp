// Fill out your copyright notice in the Description page of Project Settings.


#include "BP_Actor_2.h"

// Sets default values
ABP_Actor_2::ABP_Actor_2()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

}

// Called when the game starts or when spawned
void ABP_Actor_2::BeginPlay()
{
	Super::BeginPlay();
	int Test_Int1 = 0;
	int Test_Int2 = 0;
	bool bool_test = true;

	if (bool_test) {
		UE_LOG(LogTemp , Display, TEXT("bool_test = true"))
	}
	else {
		UE_LOG(LogTemp, Display, TEXT("bool_test = false"))
	}

	while (Test_Int1 < 10)
	{
		Test_Int1 ++;
		UE_LOG(LogTemp, Display, TEXT("integer %d"), Test_Int1);
	}
	UE_LOG(LogTemp, Display, TEXT("out of range"));
}

// Called every frame
void ABP_Actor_2::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

