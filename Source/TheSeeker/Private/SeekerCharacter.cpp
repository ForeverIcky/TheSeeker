// Fill out your copyright notice in the Description page of Project Settings.

#include "SeekerCharacter.h"

#include "Camera/CameraComponent.h"
#include "GameFramework/SpringArmComponent.h"
#include "TheSeeker.h"

#include "EnhancedInputComponent.h"
#include "EnhancedInputSubsystems.h"

#include "Camera/CameraComponent.h"
#include "GameFramework/SpringArmComponent.h"
#include "GameFramework/CharacterMovementComponent.h"

#include "InputAction.h"
#include "InputMappingContext.h"

#include "Kismet/GameplayStatics.h"

ASeekerCharacter::ASeekerCharacter()
{
    PrimaryActorTick.bCanEverTick = true;

    CameraBoom = CreateDefaultSubobject<USpringArmComponent>(TEXT("CameraBoom"));
    CameraBoom->SetupAttachment(RootComponent);

    CameraBoom->TargetArmLength = 350.f;
    CameraBoom->bUsePawnControlRotation = true;

    FollowCamera = CreateDefaultSubobject<UCameraComponent>(TEXT("FollowCamera"));
    FollowCamera->SetupAttachment(CameraBoom);

    FollowCamera->bUsePawnControlRotation = false;

    bUseControllerRotationYaw = false;

    GetCharacterMovement()->bOrientRotationToMovement = true;
}

void ASeekerCharacter::BeginPlay()
{
    Super::BeginPlay();

    if (APlayerController* PC =
        Cast<APlayerController>(Controller))
    {
        if (ULocalPlayer* LP = PC->GetLocalPlayer())
        {
            if (UEnhancedInputLocalPlayerSubsystem* Subsystem =
                LP->GetSubsystem<UEnhancedInputLocalPlayerSubsystem>())
            {
                if (DefaultMappingContext)
                {
                    Subsystem->AddMappingContext(
                        DefaultMappingContext,
                        0);
                }
            }
        }
    }
}
void ASeekerCharacter::Move(const FInputActionValue& Value)
{
    FVector2D Movement = Value.Get<FVector2D>();

    if (Controller)
    {
        FRotator Rotation = Controller->GetControlRotation();

        FRotator YawRotation(
            0.f,
            Rotation.Yaw,
            0.f);

        FVector Forward =
            FRotationMatrix(YawRotation).GetUnitAxis(EAxis::X);

        FVector Right =
            FRotationMatrix(YawRotation).GetUnitAxis(EAxis::Y);

        AddMovementInput(Forward, Movement.Y);

        AddMovementInput(Right, Movement.X);
    }
}

void ASeekerCharacter::Look(const FInputActionValue& Value)
{
    FVector2D LookAxis = Value.Get<FVector2D>();

    AddControllerYawInput(LookAxis.X);

    AddControllerPitchInput(LookAxis.Y);
}

void ASeekerCharacter::StartSprint()
{
    GetCharacterMovement()->MaxWalkSpeed = 700.f;
}

void ASeekerCharacter::StopSprint()
{
    GetCharacterMovement()->MaxWalkSpeed = 450.f;
}

void ASeekerCharacter::Tick(float DeltaTime)
{
    Super::Tick(DeltaTime);
}

void ASeekerCharacter::SetupPlayerInputComponent(
    UInputComponent* PlayerInputComponent)
{
    Super::SetupPlayerInputComponent(PlayerInputComponent);

    if (UEnhancedInputComponent* Input =
        Cast<UEnhancedInputComponent>(
            PlayerInputComponent))
    {
        Input->BindAction(
            MoveAction,
            ETriggerEvent::Triggered,
            this,
            &ASeekerCharacter::Move);

        Input->BindAction(
            LookAction,
            ETriggerEvent::Triggered,
            this,
            &ASeekerCharacter::Look);

        Input->BindAction(
            JumpAction,
            ETriggerEvent::Started,
            this,
            &ACharacter::Jump);

        Input->BindAction(
            JumpAction,
            ETriggerEvent::Completed,
            this,
            &ACharacter::StopJumping);

        Input->BindAction(
            SprintAction,
            ETriggerEvent::Started,
            this,
            &ASeekerCharacter::StartSprint);

        Input->BindAction(
            SprintAction,
            ETriggerEvent::Completed,
            this,
            &ASeekerCharacter::StopSprint);
    }
}