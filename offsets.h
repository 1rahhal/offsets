/* ==============================================================
 *  Dump Version   : 1.0
 *  Dump Date      : 2026-12-30 23:13:48
 *  Roblox Version : version-dad5a61e875c45b3
 *  Time Taken     : 12778 ms
 * ============================================================== */
#pragma once

#include <cstdint>
#include <string>

namespace Offsets {
    inline std::string ClientVersion = "version-dad5a61e875c45b3";

    namespace RobloxString {
         inline constexpr uintptr_t Size = 0x10;
         inline constexpr uintptr_t SsoCapacity = 0xf;
    }

    namespace Instance {
         inline constexpr uintptr_t ClassName = 0x8;
         inline constexpr uintptr_t ClassDescriptor = 0x18;
         inline constexpr uintptr_t Parent = 0x60;
         inline constexpr uintptr_t NameContainer = 0x68;
         inline constexpr uintptr_t Name = 0x0;
         inline constexpr uintptr_t ChildrenStart = 0x70;
         inline constexpr uintptr_t ChildrenEnd = 0x8;
         inline constexpr uintptr_t ChildrenStride = 0x10;
         inline constexpr uintptr_t This = 0x8;
         inline constexpr uintptr_t Ctrl = 0x10;
         inline constexpr uintptr_t Sandboxed = 0x94;
         inline constexpr uintptr_t PredictionMode = 0x97;
         inline constexpr uintptr_t Archivable = 0x94;
         inline constexpr uintptr_t DefinesCapabilities = 0x94;
         inline constexpr uintptr_t archivable = 0x94;
         inline constexpr uintptr_t New = 0x20c32b0;
         inline constexpr uintptr_t FromExisting = 0x20c4030;
         inline constexpr uintptr_t SetParent = 0x1dfa930;
         inline constexpr uintptr_t Destroy = 0x15420f0;
         inline constexpr uintptr_t Creator_create = 0x10;
         inline constexpr uintptr_t Creator_isCreatable = 0x8;
    }

    namespace Reflection {
         inline constexpr uintptr_t ClassBase = 0x1b8;
         inline constexpr uintptr_t DescName = 0x8;
         inline constexpr uintptr_t DescOwner = 0x30;
         inline constexpr uintptr_t PropAccessor = 0xb8;
         inline constexpr uintptr_t PropAccessorAlt = 0xc0;
         inline constexpr uintptr_t AccessorGet = 0x18;
         inline constexpr uintptr_t AccessorSet = 0x20;
         inline constexpr uintptr_t BoundFn = 0xb0;
         inline constexpr uintptr_t FuncAdjust = 0xb8;
         inline constexpr uintptr_t TupleCtrlVtable = 0x7434040;
         inline constexpr uintptr_t CreatorTable = 0x9381ae8;
         inline constexpr uintptr_t TableStart = 0x0;
         inline constexpr uintptr_t TableEnd = 0x8;
         inline constexpr uintptr_t TableEmpty = 0x10;
         inline constexpr uintptr_t TableStride = 0x10;
         inline constexpr uintptr_t EntryValue = 0x8;
         inline constexpr uintptr_t NameRegistry = 0x8742680;
         inline constexpr uintptr_t NameTable = 0x68;
    }

    namespace DeviceD3D11Gfx {
         inline constexpr uintptr_t VTableRva = 0x75b4bf0;
         inline constexpr uintptr_t SwapChainPtr = 0x80;
         inline constexpr uintptr_t DevicePtr = 0x198;
         inline constexpr uintptr_t ContextObj = 0x1f0;
         inline constexpr uintptr_t ContextPtr = 0x1a0;
    }

    namespace DeviceContextD3D11 {
         inline constexpr uintptr_t VTableRva = 0x75b4dd0;
         inline constexpr uintptr_t CtxPtr = 0x18;
         inline constexpr uintptr_t SetProgramSlot = 0xa;
         inline constexpr uintptr_t SetProgramPsRet = 0x3317084;
         inline constexpr uintptr_t SetProgramCallerStep = 0x40;
         inline constexpr uintptr_t DrawSlot = 0x1c;
         inline constexpr uintptr_t DrawByDescSlot = 0x1b;
    }

    namespace GeometryD3D11 {
         inline constexpr uintptr_t VTableRva = 0x75b5148;
    }

    namespace FastCluster {
         inline constexpr uintptr_t VTableRva = 0x7619548;
         inline constexpr uintptr_t SubVTableRva = 0x7619688;
    }

    namespace FastClusterBinding {
         inline constexpr uintptr_t VTableRva = 0x761a4d0;
         inline constexpr uintptr_t Owner = 0x60;
    }

    namespace PartCluster {
         inline constexpr uintptr_t VTableRva = 0x76182f8;
    }

    namespace FastClusterEntity {
         inline constexpr uintptr_t VTableRva = 0x761a5b0;
         inline constexpr uintptr_t RenderQueueId = 0x10;
         inline constexpr uintptr_t TechniqueArrayPtr = 0x70;
         inline constexpr uintptr_t PrimitiveIndexArrayPtr = 0x80;
         inline constexpr uintptr_t ContextPtr = 0x8;
         inline constexpr uintptr_t BBoxMaxX = 0xa4;
         inline constexpr uintptr_t BBoxMinX = 0x98;
         inline constexpr uintptr_t BBoxMaxY = 0xa8;
         inline constexpr uintptr_t BBoxMinY = 0x9c;
         inline constexpr uintptr_t BBoxMaxZ = 0xac;
         inline constexpr uintptr_t BBoxMinZ = 0xa0;
    }

    namespace PreRenderJob {
         inline constexpr uintptr_t Vtable = 0x7531410;
    }

    namespace VisualEngine {
         inline constexpr uintptr_t Pointer = 0x8e898f8;
         inline constexpr uintptr_t RenderView = 0xc50;
         inline constexpr uintptr_t FakeDataModel = 0xaf0;
         inline constexpr uintptr_t Dimensions = 0xb10;
         inline constexpr uintptr_t ViewMatrix = 0x1b0;
    }

    namespace FakeDataModel {
         inline constexpr uintptr_t Pointer = 0x93ecdf0;
         inline constexpr uintptr_t RealDataModel = 0x1f8;
    }

    namespace RenderView {
         inline constexpr uintptr_t DeviceD3D11 = 0x10;
         inline constexpr uintptr_t VisualEngine = 0x20;
    }

    namespace DataModel {
         inline constexpr uintptr_t Workspace = 0x168;
         inline constexpr uintptr_t ServerIP = 0x5d0;
         inline constexpr uintptr_t CreatorId = 0x198;
         inline constexpr uintptr_t GameId = 0x1a0;
         inline constexpr uintptr_t JobId = 0x2f8;
         inline constexpr uintptr_t PlaceId = 0x1a8;
         inline constexpr uintptr_t Genre = 0x1bc;
         inline constexpr uintptr_t Environment = 0x2d8;
         inline constexpr uintptr_t ServerRegion = 0x318;
         inline constexpr uintptr_t ForceR15 = 0x1c8;
         inline constexpr uintptr_t workspace = 0x168;
         inline constexpr uintptr_t PlaceVersion = 0x1c4;
         inline constexpr uintptr_t MatchmakingType = 0x1c0;
         inline constexpr uintptr_t CreatorType = 0x1b8;
         inline constexpr uintptr_t GearGenreSetting = 0x7dc;
    }

    namespace Workspace {
         inline constexpr uintptr_t CurrentCamera = 0x4d0;
         inline constexpr uintptr_t ReadOnlyGravity = 0xa00;
         inline constexpr uintptr_t InputSinkEnabled = 0x52c;
         inline constexpr uintptr_t RenderingCacheOptimizations = 0x578;
         inline constexpr uintptr_t ReplicationFrequency = 0x57c;
         inline constexpr uintptr_t AvatarUnificationMode = 0x510;
         inline constexpr uintptr_t ExplicitAutoJoints = 0x5bd;
         inline constexpr uintptr_t TouchEventsUseCollisionGroups = 0x5a8;
         inline constexpr uintptr_t PlayerScriptsUseInputActionSystemStorage = 0x56c;
         inline constexpr uintptr_t ModelStreamingBehavior = 0x548;
         inline constexpr uintptr_t StreamingMinRadius = 0x59c;
         inline constexpr uintptr_t StreamingAdaptiveRadius = 0x5bf;
         inline constexpr uintptr_t ValidateEnabledProximityPrompt = 0x5b8;
         inline constexpr uintptr_t StreamingIntegrityMode = 0x598;
         inline constexpr uintptr_t StreamingTargetRadius = 0x5a0;
         inline constexpr uintptr_t FallHeightEnabled = 0x5be;
         inline constexpr uintptr_t UseNewLuauTypeSolver = 0x5b4;
         inline constexpr uintptr_t ClientAnimatorThrottling = 0x514;
         inline constexpr uintptr_t Terrain = 0x4e0;
         inline constexpr uintptr_t PredictiveStreamingMode = 0x570;
         inline constexpr uintptr_t LayeredClothingCacheOptimizations = 0x534;
         inline constexpr uintptr_t PlayerCharacterDestroyBehavior = 0x564;
         inline constexpr uintptr_t LuauTypeCheckMode = 0x538;
         inline constexpr uintptr_t MeshPartHeadsAndAccessories = 0x540;
         inline constexpr uintptr_t MeshStreamingAndImprovedLods = 0x544;
         inline constexpr uintptr_t FluidForces = 0x520;
         inline constexpr uintptr_t SignalBehaviorStorage = 0x590;
         inline constexpr uintptr_t Retargeting = 0x584;
         inline constexpr uintptr_t EnableSLIMAvatars = 0x518;
         inline constexpr uintptr_t WatermarkHash = 0x4a0;
         inline constexpr uintptr_t ImprovedPhysicsReplication = 0x528;
         inline constexpr uintptr_t NextGenerationPhysicsSolver = 0x54c;
         inline constexpr uintptr_t AirTurbulenceIntensity = 0x508;
         inline constexpr uintptr_t AllowThirdPartySales = 0x5bc;
         inline constexpr uintptr_t StreamingEnabledStorage = 0x5c0;
         inline constexpr uintptr_t DistributedGameTime = 0x4f0;
         inline constexpr uintptr_t UseFixedSimulationStorage = 0x5b0;
         inline constexpr uintptr_t ParticlesUseDynamicWind = 0x558;
         inline constexpr uintptr_t IKControlConstraintSupport = 0x524;
         inline constexpr uintptr_t PhysicsSteppingMethod = 0x560;
         inline constexpr uintptr_t RejectCharacterDeletions = 0x574;
         inline constexpr uintptr_t StreamOutBehavior = 0x594;
         inline constexpr uintptr_t ExpandedTerrain = 0x51c;
         inline constexpr uintptr_t PathfindingUseImprovedSearch = 0x55c;
         inline constexpr uintptr_t SandboxedInstanceMode = 0x588;
         inline constexpr uintptr_t NextGenerationReplicationStorage = 0x554;
         inline constexpr uintptr_t ReplicationThroughput = 0x580;
         inline constexpr uintptr_t AuthorityMode = 0x50c;
         inline constexpr uintptr_t ThrottleLevel = 0x5a4;
         inline constexpr uintptr_t MapTVRemoteToGamepadKeycodes = 0x53c;
         inline constexpr uintptr_t InterpolationThrottling = 0x530;
         inline constexpr uintptr_t World = 0x430;
    }

    namespace Players {
         inline constexpr uintptr_t LocalPlayer = 0x118;
         inline constexpr uintptr_t RespawnTime = 0x138;
         inline constexpr uintptr_t PreferredPlayers = 0x134;
         inline constexpr uintptr_t UseStrafingAnimations = 0x13e;
         inline constexpr uintptr_t ServerLogPrefix = 0xc8;
         inline constexpr uintptr_t CharacterAutoLoads = 0x13d;
         inline constexpr uintptr_t BanningEnabled = 0x13c;
         inline constexpr uintptr_t BubbleChat = 0x35c;
         inline constexpr uintptr_t ClassicChat = 0x35c;
         inline constexpr uintptr_t MaxPlayers = 0x130;
         inline constexpr uintptr_t MaxPlayersInternal = 0x130;
         inline constexpr uintptr_t PreferredPlayersInternal = 0x134;
         inline constexpr uintptr_t localPlayer = 0x118;
    }

    namespace Player {
         inline constexpr uintptr_t LocalPlayer = 0x118;
         inline constexpr uintptr_t ModelInstance = 0x2d0;
         inline constexpr uintptr_t Team = 0x310;
         inline constexpr uintptr_t UserId = 0xb8;
         inline constexpr uintptr_t AccountAge = 0x394;
         inline constexpr uintptr_t Character = 0x2d0;
         inline constexpr uintptr_t DisplayName = 0x120;
         inline constexpr uintptr_t HealthDisplayDistance = 0x3d0;
         inline constexpr uintptr_t LocaleId = 0x790;
         inline constexpr uintptr_t NameDisplayDistance = 0x3e0;
         inline constexpr uintptr_t TeamColor = 0x3ec;
         inline constexpr uintptr_t DevTouchCameraMode = 0x3c0;
         inline constexpr uintptr_t CameraViewportSize = 0x38c;
         inline constexpr uintptr_t CameraMaxZoomDistance = 0x3a0;
         inline constexpr uintptr_t RawJoinData = 0x1a0;
         inline constexpr uintptr_t DevCameraOcclusionMode = 0x3b4;
         inline constexpr uintptr_t MembershipType = 0x3dc;
         inline constexpr uintptr_t VREnabled = 0x40d;
         inline constexpr uintptr_t ChatAvailabilityStatus = 0xe0;
         inline constexpr uintptr_t ReplicationFocus = 0x2f0;
         inline constexpr uintptr_t OsPlatform = 0x140;
         inline constexpr uintptr_t HasVerifiedBadge = 0x405;
         inline constexpr uintptr_t DevTouchMovementMode = 0x3c4;
         inline constexpr uintptr_t GameplayPaused = 0x403;
         inline constexpr uintptr_t VoiceChatVolume = 0x3f8;
         inline constexpr uintptr_t NeedRegionalFallback = 0x408;
         inline constexpr uintptr_t PlatformName = 0x180;
         inline constexpr uintptr_t CharacterAppearance = 0xc0;
         inline constexpr uintptr_t FollowUserId = 0x340;
         inline constexpr uintptr_t DeviceTrustLevel = 0x3c8;
         inline constexpr uintptr_t AppearanceDidLoad = 0x3fc;
         inline constexpr uintptr_t CameraFrustumRequested = 0x3fe;
         inline constexpr uintptr_t InputLatency = 0x3d4;
         inline constexpr uintptr_t ChararacterRegionId = 0x380;
         inline constexpr uintptr_t User = 0xa0;
         inline constexpr uintptr_t HasRobloxSubscription = 0x404;
         inline constexpr uintptr_t CountryRegionCodeReplicate = 0x100;
         inline constexpr uintptr_t VRDevice = 0x1c0;
         inline constexpr uintptr_t AccountAgeReplicate = 0x394;
         inline constexpr uintptr_t AutoJumpEnabled = 0x3fd;
         inline constexpr uintptr_t CameraMinZoomDistance = 0x3a4;
         inline constexpr uintptr_t CanLoadCharacterAppearance = 0x3ff;
         inline constexpr uintptr_t CharacterAppearanceId = 0x338;
         inline constexpr uintptr_t CloudEditPlayerActive = 0x400;
         inline constexpr uintptr_t DevEnableMouseLock = 0x402;
         inline constexpr uintptr_t FollowUserIdReplicated = 0x340;
         inline constexpr uintptr_t Guest = 0x348;
         inline constexpr uintptr_t InternalCharacterAppearanceLoaded = 0x406;
         inline constexpr uintptr_t InternalSpawnEffectPlayed = 0x407;
         inline constexpr uintptr_t Neutral = 0x409;
         inline constexpr uintptr_t RespawnLocation = 0x300;
         inline constexpr uintptr_t Teleported = 0x40a;
         inline constexpr uintptr_t TeleportedIn = 0x40b;
         inline constexpr uintptr_t UnfilteredChat = 0x40c;
         inline constexpr uintptr_t SimulationRadius = 0x3e8;
         inline constexpr uintptr_t MaximumSimulationRadius = 0x3d8;
         inline constexpr uintptr_t CameraMode = 0x3a8;
         inline constexpr uintptr_t ChatPrivacyMode = 0x3ac;
         inline constexpr uintptr_t CloudEditCameraCoordinateFrame = 0x350;
         inline constexpr uintptr_t DevComputerCameraMode = 0x3b8;
         inline constexpr uintptr_t DevComputerMovementMode = 0x3bc;
         inline constexpr uintptr_t MembershipTypeReplicate = 0x3dc;
         inline constexpr uintptr_t UserIdModeReplicate = 0x3f4;
         inline constexpr uintptr_t AgeChecked = 0x398;
         inline constexpr uintptr_t Presence = 0x3e4;
         inline constexpr uintptr_t CameraFieldOfView = 0x39c;
         inline constexpr uintptr_t ThirdPartyTextChatRestrictionStatus = 0x3f0;
         inline constexpr uintptr_t PartyId = 0x160;
         inline constexpr uintptr_t FrustumStreaming = 0x3cc;
         inline constexpr uintptr_t PendingRequestedTool = 0x2e0;
         inline constexpr uintptr_t DataComplexityLimit = 0x3b0;
         inline constexpr uintptr_t DataReady = 0x401;
         inline constexpr uintptr_t MaxZoomDistance = 0x3a0;
         inline constexpr uintptr_t MinZoomDistance = 0x3a4;
    }

    namespace BasePart {
         inline constexpr uintptr_t Primitive = 0x178;
         inline constexpr uintptr_t ClusterNode = 0x180;
         inline constexpr uintptr_t CastShadow = 0x120;
         inline constexpr uintptr_t Locked = 0x121;
         inline constexpr uintptr_t Massless = 0x122;
         inline constexpr uintptr_t Reflectance = 0xf4;
         inline constexpr uintptr_t Transparency = 0x118;
         inline constexpr uintptr_t LocalTransparencyModifier = 0xf0;
         inline constexpr uintptr_t AssemblyRootPart = 0x178;
         inline constexpr uintptr_t AudioCanCollide = 0x11f;
         inline constexpr uintptr_t Color3 = 0x11c;
         inline constexpr uintptr_t Shape = 0x1c0;
    }

    namespace Humanoid {
         inline constexpr uintptr_t HumanoidState = 0x8a8;
         inline constexpr uintptr_t Health = 0x184;
         inline constexpr uintptr_t HumanoidRootPart = 0x5d0;
         inline constexpr uintptr_t AutoJumpEnabled = 0x1cc;
         inline constexpr uintptr_t AutomaticScalingEnabled = 0x1ce;
         inline constexpr uintptr_t AutoRotate = 0x1cd;
         inline constexpr uintptr_t BreakJointsOnDeath = 0x1d0;
         inline constexpr uintptr_t CameraOffset = 0x110;
         inline constexpr uintptr_t DisplayDistanceType = 0x174;
         inline constexpr uintptr_t DisplayName = 0xa0;
         inline constexpr uintptr_t EvaluateStateMachine = 0x1d1;
         inline constexpr uintptr_t HealthDisplayDistance = 0x17c;
         inline constexpr uintptr_t HealthDisplayType = 0x180;
         inline constexpr uintptr_t HipHeight = 0x188;
         inline constexpr uintptr_t Jump = 0x1d4;
         inline constexpr uintptr_t JumpHeight = 0x198;
         inline constexpr uintptr_t JumpPower = 0x19c;
         inline constexpr uintptr_t MaxHealth = 0x1a0;
         inline constexpr uintptr_t MaxSlopeAngle = 0x1a4;
         inline constexpr uintptr_t MoveDirection = 0x134;
         inline constexpr uintptr_t NameDisplayDistance = 0x1a8;
         inline constexpr uintptr_t NameOcclusion = 0x1ac;
         inline constexpr uintptr_t RequiresNeck = 0x1d6;
         inline constexpr uintptr_t RigType = 0x1b8;
         inline constexpr uintptr_t SeatPart = 0xf0;
         inline constexpr uintptr_t Sit = 0x1d7;
         inline constexpr uintptr_t TargetPoint = 0x140;
         inline constexpr uintptr_t UseJumpPower = 0x1d9;
         inline constexpr uintptr_t WalkSpeed = 0x1c8;
         inline constexpr uintptr_t WalkToPoint = 0x158;
         inline constexpr uintptr_t PlatformStand = 0x1d5;
         inline constexpr uintptr_t maxHealth = 0x1a0;
         inline constexpr uintptr_t BodyPartsCollidableOnDeath = 0x1cf;
         inline constexpr uintptr_t InternalHeadScale = 0x190;
         inline constexpr uintptr_t Torso = 0x1b8;
         inline constexpr uintptr_t InternalAvatarRulesRootPartSizeScalesWithBody = 0x1d3;
         inline constexpr uintptr_t CameraMode = 0x16c;
         inline constexpr uintptr_t InternalOriginalHipHeight = 0x194;
         inline constexpr uintptr_t WalkToPart = 0x100;
         inline constexpr uintptr_t TimerState = 0x1c0;
         inline constexpr uintptr_t JumpReplicate = 0x1d4;
         inline constexpr uintptr_t FinishedState = 0x1d2;
         inline constexpr uintptr_t CollisionType = 0x170;
         inline constexpr uintptr_t OverrideDefaultCollisions = 0x1da;
         inline constexpr uintptr_t RootPart = 0x1b8;
         inline constexpr uintptr_t CameraMaxDistance = 0x164;
         inline constexpr uintptr_t InternalDisplayName = 0xc0;
         inline constexpr uintptr_t Health_XML = 0x184;
         inline constexpr uintptr_t CameraMinDistance = 0x168;
         inline constexpr uintptr_t InternalAvatarRulesRootPartSize = 0x11c;
         inline constexpr uintptr_t InternalAnimationHipHeight = 0x18c;
         inline constexpr uintptr_t InternalBodyScale = 0x128;
         inline constexpr uintptr_t MoveDirectionInternal = 0x134;
         inline constexpr uintptr_t Strafe = 0x1d8;
         inline constexpr uintptr_t WalkAngleError = 0x1c4;
         inline constexpr uintptr_t WalkDirection = 0x14c;
         inline constexpr uintptr_t RotationType = 0x1bc;
         inline constexpr uintptr_t NetworkHumanoidState = 0x1b0;
         inline constexpr uintptr_t NoFloorTimerState = 0x1b4;
         inline constexpr uintptr_t UsesAvatarCollider = 0x1da;
         inline constexpr uintptr_t LeftLeg = 0x1b8;
         inline constexpr uintptr_t RightLeg = 0x1b8;
         inline constexpr uintptr_t Walkspeed = 0x1c8;
         inline constexpr uintptr_t MoveToPoint = 0x158;
         inline constexpr uintptr_t MoveToPart = 0x100;
         inline constexpr uintptr_t WalkspeedCheck = 0x39c;
         inline constexpr uintptr_t WalkSpeedCheck = 0x39c;
    }

    namespace Lighting {
         inline constexpr uintptr_t Sky = 0x1b8;
         inline constexpr uintptr_t Ambient = 0xb8;
         inline constexpr uintptr_t Brightness = 0x104;
         inline constexpr uintptr_t ClockTime = 0xb0;
         inline constexpr uintptr_t ColorShift_Bottom = 0xc4;
         inline constexpr uintptr_t ColorShift_Top = 0xd0;
         inline constexpr uintptr_t EnvironmentDiffuseScale = 0x108;
         inline constexpr uintptr_t EnvironmentSpecularScale = 0x10c;
         inline constexpr uintptr_t ExposureCompensation = 0x110;
         inline constexpr uintptr_t FogColor = 0xdc;
         inline constexpr uintptr_t FogEnd = 0x118;
         inline constexpr uintptr_t FogStart = 0x11c;
         inline constexpr uintptr_t GeographicLatitude = 0x120;
         inline constexpr uintptr_t GlobalShadows = 0x134;
         inline constexpr uintptr_t OutdoorAmbient = 0xe8;
         inline constexpr uintptr_t ShadowSoftness = 0x12c;
         inline constexpr uintptr_t PrioritizeLightingQuality = 0x136;
         inline constexpr uintptr_t ShadowColor = 0xf4;
         inline constexpr uintptr_t Outlines = 0x135;
         inline constexpr uintptr_t AmbientOcclusionIntensity = 0x100;
         inline constexpr uintptr_t LightAttenuationMode = 0x124;
         inline constexpr uintptr_t ExtendLightRangeTo120 = 0x114;
         inline constexpr uintptr_t SunPosition = 0x168;
         inline constexpr uintptr_t MoonPosition = 0x174;
         inline constexpr uintptr_t LightDirection = 0x158;
         inline constexpr uintptr_t Source = 0x164;
         inline constexpr uintptr_t LightColor = 0x14c;
         inline constexpr uintptr_t GradientTop = 0x140;
    }

    namespace MouseService {
         inline constexpr uintptr_t InputObject = 0xd8;
         inline constexpr uintptr_t InputObject2 = 0xe8;
         inline constexpr uintptr_t MousePosition = 0xbc;
    }

    namespace Atmosphere {
         inline constexpr uintptr_t Color = 0xa0;
         inline constexpr uintptr_t Decay = 0xac;
         inline constexpr uintptr_t Density = 0xb8;
         inline constexpr uintptr_t Glare = 0xbc;
         inline constexpr uintptr_t Haze = 0xc0;
         inline constexpr uintptr_t Offset = 0xc4;
         inline constexpr uintptr_t StartDistance = 0xc8;
    }

    namespace Attachment {
         inline constexpr uintptr_t Position = 0xac;
         inline constexpr uintptr_t Visible = 0xc4;
         inline constexpr uintptr_t Axis = 0xa0;
         inline constexpr uintptr_t SecondaryAxis = 0xb8;
    }

    namespace Beam {
         inline constexpr uintptr_t Attachment0 = 0x148;
         inline constexpr uintptr_t Attachment1 = 0x158;
         inline constexpr uintptr_t Brightness = 0x168;
         inline constexpr uintptr_t CurveSize0 = 0x16c;
         inline constexpr uintptr_t CurveSize1 = 0x170;
         inline constexpr uintptr_t LightEmission = 0x174;
         inline constexpr uintptr_t LightInfluence = 0x178;
         inline constexpr uintptr_t TextureLength = 0x184;
         inline constexpr uintptr_t TextureSpeed = 0x18c;
         inline constexpr uintptr_t Width0 = 0x190;
         inline constexpr uintptr_t Width1 = 0x194;
         inline constexpr uintptr_t ZOffset = 0x198;
         inline constexpr uintptr_t TextureMode = 0x188;
         inline constexpr uintptr_t LocalTransparencyModifier = 0x17c;
         inline constexpr uintptr_t FaceCamera = 0x19d;
         inline constexpr uintptr_t Texture = 0x128;
         inline constexpr uintptr_t Color = 0xe0;
         inline constexpr uintptr_t TextureContent = 0x128;
         inline constexpr uintptr_t Transparency = 0xa0;
         inline constexpr uintptr_t Enabled = 0x19c;
         inline constexpr uintptr_t Segments = 0x180;
    }

    namespace PostEffect {
         inline constexpr uintptr_t Enabled = 0x98;
    }

    namespace BloomEffect {
         inline constexpr uintptr_t Enabled = 0x98;
         inline constexpr uintptr_t Intensity = 0xa0;
         inline constexpr uintptr_t Size = 0xa4;
         inline constexpr uintptr_t Threshold = 0xa8;
    }

    namespace BlurEffect {
         inline constexpr uintptr_t Enabled = 0x98;
         inline constexpr uintptr_t Size = 0xa0;
    }

    namespace Camera {
         inline constexpr uintptr_t CameraType = 0x120;
         inline constexpr uintptr_t Viewport = 0x284;
         inline constexpr uintptr_t CFrame = 0xc0;
         inline constexpr uintptr_t FieldOfView = 0x128;
         inline constexpr uintptr_t OrthographicSize = 0x140;
         inline constexpr uintptr_t CameraSubject = 0xb0;
         inline constexpr uintptr_t VRTiltAndRollEnabled = 0x14d;
         inline constexpr uintptr_t Focus = 0xf0;
         inline constexpr uintptr_t MaxAxisFieldOfView = 0x134;
         inline constexpr uintptr_t CoordinateFrame = 0xc0;
         inline constexpr uintptr_t DiagonalFieldOfView = 0x124;
         inline constexpr uintptr_t HeadScale = 0x130;
         inline constexpr uintptr_t HeadLocked = 0x14c;
         inline constexpr uintptr_t NearPlaneZ = 0x138;
         inline constexpr uintptr_t FieldOfViewMode = 0x12c;
         inline constexpr uintptr_t ProjectionType = 0x144;
         inline constexpr uintptr_t OrthographicMode = 0x13c;
         inline constexpr uintptr_t ViewStretch = 0x148;
         inline constexpr uintptr_t focus = 0xf0;
         inline constexpr uintptr_t Rotation = 0xc0;
         inline constexpr uintptr_t Position = 0xe4;
    }

    namespace CharacterMesh {
         inline constexpr uintptr_t BodyPart = 0x130;
         inline constexpr uintptr_t MeshContent = 0xe0;
         inline constexpr uintptr_t OverlayTextureContent = 0x110;
    }

    namespace ClickDetector {
         inline constexpr uintptr_t MaxActivationDistance = 0xd0;
         inline constexpr uintptr_t CursorIconContent = 0xb0;
         inline constexpr uintptr_t CursorIcon = 0xb0;
    }

    namespace Clothing {
         inline constexpr uintptr_t Color3 = 0x108;
         inline constexpr uintptr_t Outfit2 = 0xe8;
         inline constexpr uintptr_t Outfit1 = 0xb8;
         inline constexpr uintptr_t Outfit2Content = 0xe8;
         inline constexpr uintptr_t Outfit1Content = 0xb8;
    }

    namespace ColorCorrectionEffect {
         inline constexpr uintptr_t Enabled = 0x98;
         inline constexpr uintptr_t TintColor = 0xd0;
         inline constexpr uintptr_t Brightness = 0xdc;
         inline constexpr uintptr_t Contrast = 0xe4;
         inline constexpr uintptr_t Saturation = 0xe8;
         inline constexpr uintptr_t ColorLutIntensity = 0xe0;
    }

    namespace ColorGradingEffect {
         inline constexpr uintptr_t Enabled = 0x98;
         inline constexpr uintptr_t TonemapperPreset = 0xa0;
    }

    namespace DepthOfFieldEffect {
         inline constexpr uintptr_t Enabled = 0x98;
         inline constexpr uintptr_t FarIntensity = 0xa0;
         inline constexpr uintptr_t FocusDistance = 0xa4;
         inline constexpr uintptr_t InFocusRadius = 0xa8;
         inline constexpr uintptr_t NearIntensity = 0xac;
    }

    namespace DragDetector {
         inline constexpr uintptr_t MaxActivationDistance = 0xd0;
         inline constexpr uintptr_t MaxDragAngle = 0x270;
         inline constexpr uintptr_t MaxForce = 0x274;
         inline constexpr uintptr_t MaxTorque = 0x278;
         inline constexpr uintptr_t MinDragAngle = 0x27c;
         inline constexpr uintptr_t Responsiveness = 0x288;
         inline constexpr uintptr_t PhysicalDragClickedPart = 0x1a8;
         inline constexpr uintptr_t SecondaryAxis = 0x258;
         inline constexpr uintptr_t GamepadModeSwitchKeyCode = 0x268;
         inline constexpr uintptr_t Enabled = 0x299;
         inline constexpr uintptr_t VRSwitchKeyCode = 0x294;
         inline constexpr uintptr_t PermissionPolicy = 0x280;
         inline constexpr uintptr_t ActivatedCursorIconContent = 0x188;
         inline constexpr uintptr_t MinDragTranslation = 0x240;
         inline constexpr uintptr_t TrackballRollFactor = 0x290;
         inline constexpr uintptr_t PhysicalDragHitPoint = 0x24c;
         inline constexpr uintptr_t ActivatedCursorIcon = 0x188;
         inline constexpr uintptr_t RunLocally = 0x29b;
         inline constexpr uintptr_t TrackballRadialPullFactor = 0x28c;
         inline constexpr uintptr_t KeyboardModeSwitchKeyCode = 0x26c;
         inline constexpr uintptr_t Axis = 0x228;
         inline constexpr uintptr_t DragFrame = 0x1c8;
         inline constexpr uintptr_t MaxDragTranslation = 0x234;
         inline constexpr uintptr_t ApplyAtCenterOfMass = 0x298;
         inline constexpr uintptr_t PhysicalDragTargetFrame = 0x1f8;
         inline constexpr uintptr_t PhysicalDragIsInVR = 0x29a;
    }

    namespace GuiObject {
         inline constexpr uintptr_t Active = 0x340;
         inline constexpr uintptr_t AnchorPoint = 0x2f0;
         inline constexpr uintptr_t AutomaticSize = 0x2f8;
         inline constexpr uintptr_t BackgroundColor3 = 0x2d8;
         inline constexpr uintptr_t BackgroundTransparency = 0x2fc;
         inline constexpr uintptr_t BorderColor3 = 0x2e4;
         inline constexpr uintptr_t BorderMode = 0x300;
         inline constexpr uintptr_t BorderSizePixel = 0x304;
         inline constexpr uintptr_t ClipsDescendants = 0x341;
         inline constexpr uintptr_t Interactable = 0x343;
         inline constexpr uintptr_t LayoutOrder = 0x314;
         inline constexpr uintptr_t Position = 0x2a8;
         inline constexpr uintptr_t Rotation = 0x32c;
         inline constexpr uintptr_t Selectable = 0x344;
         inline constexpr uintptr_t SelectionOrder = 0x330;
         inline constexpr uintptr_t Size = 0x2c8;
         inline constexpr uintptr_t SizeConstraint = 0x338;
         inline constexpr uintptr_t Visible = 0x345;
         inline constexpr uintptr_t ZIndex = 0x33c;
         inline constexpr uintptr_t NextSelectionUp = 0x288;
         inline constexpr uintptr_t Transparency = 0x250;
         inline constexpr uintptr_t SelectionImageObject = 0x298;
         inline constexpr uintptr_t MouseEnterConnectionCount = 0x318;
         inline constexpr uintptr_t SelectionRect2D = 0x2b8;
         inline constexpr uintptr_t InputSink = 0x334;
         inline constexpr uintptr_t DragBeginConnectionCount = 0x308;
         inline constexpr uintptr_t BorderColor = 0x2e4;
         inline constexpr uintptr_t MouseMovedConnectionCount = 0x320;
         inline constexpr uintptr_t NextSelectionRight = 0x278;
         inline constexpr uintptr_t Sink = 0x334;
         inline constexpr uintptr_t NextSelectionDown = 0x258;
         inline constexpr uintptr_t NextSelectionLeft = 0x268;
         inline constexpr uintptr_t DragStoppedConnectionCount = 0x30c;
         inline constexpr uintptr_t MouseLeaveConnectionCount = 0x31c;
         inline constexpr uintptr_t MouseWheelBackwardConnectionCount = 0x324;
         inline constexpr uintptr_t MouseWheelForwardConnectionCount = 0x328;
         inline constexpr uintptr_t GuiState = 0x310;
         inline constexpr uintptr_t Draggable = 0x342;
    }

    namespace MeshPart {
         inline constexpr uintptr_t MeshId = 0x310;
         inline constexpr uintptr_t HasJointOffset = 0x37d;
         inline constexpr uintptr_t VertexCount = 0x378;
         inline constexpr uintptr_t RenderFidelityReplicate = 0x374;
         inline constexpr uintptr_t JointOffset = 0x368;
         inline constexpr uintptr_t HasSkinnedMesh = 0x37e;
         inline constexpr uintptr_t TextureID = 0x340;
         inline constexpr uintptr_t MeshID = 0x310;
         inline constexpr uintptr_t DoubleSided = 0x37c;
         inline constexpr uintptr_t MeshContent = 0x300;
         inline constexpr uintptr_t TextureContent = 0x330;
         inline constexpr uintptr_t RenderFidelity = 0x374;
         inline constexpr uintptr_t TextureId = 0x340;
         inline constexpr uintptr_t Texture = 0x340;
    }

    namespace Model {
         inline constexpr uintptr_t PrimaryPart = 0xc0;
         inline constexpr uintptr_t ModelMeshCFrame = 0x100;
         inline constexpr uintptr_t LevelOfDetail = 0x13c;
         inline constexpr uintptr_t SlimNormalizationData = 0xf0;
         inline constexpr uintptr_t ModelMeshData = 0xe0;
         inline constexpr uintptr_t LodEntity = 0xb0;
         inline constexpr uintptr_t SlimAnimationTarget = 0xd0;
         inline constexpr uintptr_t SlimHash = 0xe8;
         inline constexpr uintptr_t ModelMeshSize = 0x130;
         inline constexpr uintptr_t ScaleFactor = 0x144;
         inline constexpr uintptr_t WorldPivotData = 0xf8;
         inline constexpr uintptr_t ModelStreamingMode = 0x140;
    }

    namespace ParticleEmitter {
         inline constexpr uintptr_t Brightness = 0x544;
         inline constexpr uintptr_t Drag = 0x548;
         inline constexpr uintptr_t LightEmission = 0x560;
         inline constexpr uintptr_t LightInfluence = 0x564;
         inline constexpr uintptr_t Rate = 0x570;
         inline constexpr uintptr_t TimeScale = 0x584;
         inline constexpr uintptr_t VelocityInheritance = 0x588;
         inline constexpr uintptr_t ZOffset = 0x58c;
         inline constexpr uintptr_t FlipbookSizeY = 0x55c;
         inline constexpr uintptr_t FlipbookStartRandom = 0x593;
         inline constexpr uintptr_t Squash = 0x2a0;
         inline constexpr uintptr_t Color = 0x420;
         inline constexpr uintptr_t Speed = 0x524;
         inline constexpr uintptr_t DetailRotSpeed = 0x4f4;
         inline constexpr uintptr_t Rotation = 0x51c;
         inline constexpr uintptr_t Lifetime = 0x50c;
         inline constexpr uintptr_t ShapeInOut = 0x578;
         inline constexpr uintptr_t EmissionDirection = 0x54c;
         inline constexpr uintptr_t VelocitySpread = 0x52c;
         inline constexpr uintptr_t FlipbookLayout = 0x550;
         inline constexpr uintptr_t SpreadAngle = 0x52c;
         inline constexpr uintptr_t Transparency = 0x2e0;
         inline constexpr uintptr_t Size = 0x260;
         inline constexpr uintptr_t WindAffectsDrag = 0x596;
         inline constexpr uintptr_t Shape = 0x574;
         inline constexpr uintptr_t WarpRotSpeed = 0x534;
         inline constexpr uintptr_t WarpRotation = 0x53c;
         inline constexpr uintptr_t Acceleration = 0x4e8;
         inline constexpr uintptr_t FlipbookMode = 0x554;
         inline constexpr uintptr_t Enabled = 0x591;
         inline constexpr uintptr_t FlipbookFramerate = 0x504;
         inline constexpr uintptr_t FlipbookBlendFrames = 0x592;
         inline constexpr uintptr_t LockedToPart = 0x594;
         inline constexpr uintptr_t RotSpeed = 0x514;
         inline constexpr uintptr_t ShapePartial = 0x57c;
         inline constexpr uintptr_t AlphaErosion = 0xa0;
         inline constexpr uintptr_t Texture = 0x498;
         inline constexpr uintptr_t TextureContent = 0x498;
         inline constexpr uintptr_t DetailEnabled = 0x590;
         inline constexpr uintptr_t DetailContent = 0x468;
         inline constexpr uintptr_t DetailRotation = 0x4fc;
         inline constexpr uintptr_t WarpEnabled = 0x595;
         inline constexpr uintptr_t WarpContent = 0x4c8;
         inline constexpr uintptr_t FlipbookSizeX = 0x558;
         inline constexpr uintptr_t Orientation = 0x56c;
         inline constexpr uintptr_t LocalTransparencyModifier = 0x568;
    }

    namespace Seat {
         inline constexpr uintptr_t Occupant = 0x200;
         inline constexpr uintptr_t Disabled = 0x218;
    }

    namespace Sound {
         inline constexpr uintptr_t IsPlaying = 0x118;
         inline constexpr uintptr_t Looped = 0x115;
         inline constexpr uintptr_t PlaybackSpeed = 0xfc;
         inline constexpr uintptr_t RollOffMaxDistance = 0x100;
         inline constexpr uintptr_t RollOffMinDistance = 0x104;
         inline constexpr uintptr_t Volume = 0x110;
         inline constexpr uintptr_t isPlaying = 0x118;
         inline constexpr uintptr_t PlaybackRegion = 0xf0;
         inline constexpr uintptr_t PlayOnRemove = 0x116;
         inline constexpr uintptr_t AudioContent = 0xb0;
         inline constexpr uintptr_t PlaybackRegionsEnabled = 0x117;
         inline constexpr uintptr_t PlayingReplicator = 0x118;
         inline constexpr uintptr_t Pitch = 0xfc;
         inline constexpr uintptr_t Playing = 0x118;
         inline constexpr uintptr_t SoundId = 0xb0;
         inline constexpr uintptr_t IsPaused = 0x118;
         inline constexpr uintptr_t AcousticSimulationEnabled = 0x114;
         inline constexpr uintptr_t SoundGroup = 0xd0;
         inline constexpr uintptr_t UsageContextPermission = 0x10c;
         inline constexpr uintptr_t EmitterSize = 0x104;
         inline constexpr uintptr_t MaxDistance = 0x100;
         inline constexpr uintptr_t MinDistance = 0x104;
         inline constexpr uintptr_t xmlRead_MaxDistance_3 = 0x100;
         inline constexpr uintptr_t xmlRead_MinDistance_3 = 0x104;
    }

    namespace WeldConstraint {
         inline constexpr uintptr_t Part0 = 0xa0;
         inline constexpr uintptr_t Part1 = 0xb0;
         inline constexpr uintptr_t State = 0xc0;
         inline constexpr uintptr_t Enabled = 0xc0;
    }

    namespace Sky {
         inline constexpr uintptr_t MoonAngularSize = 0x22c;
         inline constexpr uintptr_t MoonTextureId = 0xb0;
         inline constexpr uintptr_t SkyboxBk = 0xe0;
         inline constexpr uintptr_t SkyboxDn = 0x110;
         inline constexpr uintptr_t SkyboxFt = 0x140;
         inline constexpr uintptr_t SkyboxLf = 0x170;
         inline constexpr uintptr_t SkyboxOrientation = 0x220;
         inline constexpr uintptr_t SkyboxRt = 0x1a0;
         inline constexpr uintptr_t SkyboxUp = 0x1d0;
         inline constexpr uintptr_t StarCount = 0x230;
         inline constexpr uintptr_t SunAngularSize = 0x234;
         inline constexpr uintptr_t SunTextureId = 0x200;
         inline constexpr uintptr_t SkyboxFrontContent = 0x140;
         inline constexpr uintptr_t SkyboxBackContent = 0xe0;
         inline constexpr uintptr_t SkyboxLeftContent = 0x170;
         inline constexpr uintptr_t MoonTextureContent = 0xb0;
         inline constexpr uintptr_t SkyboxDownContent = 0x110;
         inline constexpr uintptr_t SkyboxRightContent = 0x1a0;
         inline constexpr uintptr_t SkyboxUpContent = 0x1d0;
         inline constexpr uintptr_t SunTextureContent = 0x200;
         inline constexpr uintptr_t CelestialBodiesShown = 0x238;
         inline constexpr uintptr_t Setup = 0x42fc580;
         inline constexpr uintptr_t SetupEnd = 0x42fdb73;
    }

    namespace SpecialMesh {
         inline constexpr uintptr_t MeshId = 0xe0;
         inline constexpr uintptr_t Offset = 0xa0;
         inline constexpr uintptr_t Scale = 0xac;
         inline constexpr uintptr_t TextureId = 0x110;
         inline constexpr uintptr_t MeshType = 0x130;
    }

    namespace SunRaysEffect {
         inline constexpr uintptr_t Enabled = 0x98;
         inline constexpr uintptr_t Intensity = 0xa0;
         inline constexpr uintptr_t Spread = 0xa4;
    }

    namespace Team {
         inline constexpr uintptr_t TeamColor = 0xa0;
         inline constexpr uintptr_t ChildOrder = 0x98;
         inline constexpr uintptr_t Score = 0x9c;
         inline constexpr uintptr_t BrickColor = 0xa0;
    }

    namespace Terrain {
         inline constexpr uintptr_t GrassLength = 0x218;
         inline constexpr uintptr_t WaterColor = 0x208;
         inline constexpr uintptr_t WaterReflectance = 0x220;
         inline constexpr uintptr_t WaterTransparency = 0x224;
         inline constexpr uintptr_t WaterWaveSize = 0x228;
         inline constexpr uintptr_t WaterWaveSpeed = 0x22c;
         inline constexpr uintptr_t ExpandedTerrainResolved = 0x231;
         inline constexpr uintptr_t SmoothVoxelsUpgraded = 0x232;
         inline constexpr uintptr_t Decoration = 0x230;
         inline constexpr uintptr_t AcquisitionMethod = 0x214;
         inline constexpr uintptr_t LastUsedModificationMethod = 0x21c;
    }

    namespace TextButton {
         inline constexpr uintptr_t AutoButtonColor = 0x6ac;
         inline constexpr uintptr_t ContentText = 0xcb8;
         inline constexpr uintptr_t LineHeight = 0xd80;
         inline constexpr uintptr_t LocalizedText = 0xd18;
         inline constexpr uintptr_t MaxVisibleGraphemes = 0xd84;
         inline constexpr uintptr_t Modal = 0x6ad;
         inline constexpr uintptr_t RichText = 0xda5;
         inline constexpr uintptr_t Selected = 0x6ae;
         inline constexpr uintptr_t Text = 0xd38;
         inline constexpr uintptr_t TextDirection = 0xd88;
         inline constexpr uintptr_t TextScaled = 0xda7;
         inline constexpr uintptr_t TextSize = 0xd8c;
         inline constexpr uintptr_t TextStrokeColor3 = 0xd74;
         inline constexpr uintptr_t TextStrokeTransparency = 0xd90;
         inline constexpr uintptr_t TextTransparency = 0xd94;
         inline constexpr uintptr_t TextTruncate = 0xd98;
         inline constexpr uintptr_t TextWrapped = 0xda8;
         inline constexpr uintptr_t TextXAlignment = 0xd9c;
         inline constexpr uintptr_t TextYAlignment = 0xda0;
         inline constexpr uintptr_t LocalizationMatchedSourceText = 0xcf8;
         inline constexpr uintptr_t LocalizationMatchIdentifier = 0xcd8;
         inline constexpr uintptr_t FontFace = 0xd58;
         inline constexpr uintptr_t Confidential = 0xda4;
         inline constexpr uintptr_t TextFits = 0xda6;
         inline constexpr uintptr_t OpenTypeFeatures = 0xd60;
    }

    namespace TextLabel {
         inline constexpr uintptr_t ContentText = 0xa38;
         inline constexpr uintptr_t LineHeight = 0xb00;
         inline constexpr uintptr_t LocalizedText = 0xa98;
         inline constexpr uintptr_t MaxVisibleGraphemes = 0xb04;
         inline constexpr uintptr_t RichText = 0xb25;
         inline constexpr uintptr_t Text = 0xab8;
         inline constexpr uintptr_t TextColor3 = 0xae8;
         inline constexpr uintptr_t TextDirection = 0xb08;
         inline constexpr uintptr_t TextScaled = 0xb27;
         inline constexpr uintptr_t TextSize = 0xb0c;
         inline constexpr uintptr_t TextStrokeColor3 = 0xaf4;
         inline constexpr uintptr_t TextStrokeTransparency = 0xb10;
         inline constexpr uintptr_t TextTransparency = 0xb14;
         inline constexpr uintptr_t TextTruncate = 0xb18;
         inline constexpr uintptr_t TextWrapped = 0xb28;
         inline constexpr uintptr_t TextXAlignment = 0xb1c;
         inline constexpr uintptr_t TextYAlignment = 0xb20;
         inline constexpr uintptr_t LocalizationMatchedSourceText = 0xa78;
         inline constexpr uintptr_t OpenTypeFeatures = 0xae0;
         inline constexpr uintptr_t FontFace = 0xad8;
         inline constexpr uintptr_t Confidential = 0xb24;
         inline constexpr uintptr_t LocalizationMatchIdentifier = 0xa58;
         inline constexpr uintptr_t TextFits = 0xb26;
    }

    namespace Tool {
         inline constexpr uintptr_t CanBeDropped = 0x4b0;
         inline constexpr uintptr_t Enabled = 0x4b1;
         inline constexpr uintptr_t Grip = 0x480;
         inline constexpr uintptr_t GripForward = 0x488;
         inline constexpr uintptr_t GripPos = 0x4a4;
         inline constexpr uintptr_t GripRight = 0x480;
         inline constexpr uintptr_t GripUp = 0x484;
         inline constexpr uintptr_t ManualActivationOnly = 0x4b2;
         inline constexpr uintptr_t RequiresHandle = 0x4b3;
         inline constexpr uintptr_t ToolTip = 0x460;
         inline constexpr uintptr_t Tooltip = 0x460;
    }

    namespace VehicleSeat {
         inline constexpr uintptr_t MaxSpeed = 0x208;
         inline constexpr uintptr_t Occupant = 0x1f0;
         inline constexpr uintptr_t SteerFloat = 0x20c;
         inline constexpr uintptr_t ThrottleFloat = 0x210;
         inline constexpr uintptr_t Torque = 0x214;
         inline constexpr uintptr_t TurnSpeed = 0x218;
         inline constexpr uintptr_t Disabled = 0x21c;
         inline constexpr uintptr_t AreHingesDetected = 0x338;
         inline constexpr uintptr_t HeadsUpDisplay = 0x21d;
    }

    namespace Weld {
         inline constexpr uintptr_t Part0 = 0x100;
         inline constexpr uintptr_t Part1 = 0x110;
         inline constexpr uintptr_t EnableSkinning = 0x170;
    }

    namespace HumanoidRigDescription {
         inline constexpr uintptr_t HeadBaseSize = 0x87c;
         inline constexpr uintptr_t LeftShoulder = 0x128;
         inline constexpr uintptr_t LeftWristSize = 0x89c;
         inline constexpr uintptr_t RightKneeTposeAdjustment = 0x518;
         inline constexpr uintptr_t ChestSize = 0x878;
         inline constexpr uintptr_t LeftShoulderSize = 0x894;
         inline constexpr uintptr_t Waist = 0x208;
         inline constexpr uintptr_t HeadBase = 0xc8;
         inline constexpr uintptr_t RootRangeMin = 0x83c;
         inline constexpr uintptr_t LeftAnkleRangeMin = 0x6a4;
         inline constexpr uintptr_t RightHip = 0x198;
         inline constexpr uintptr_t SpineTposeAdjustment = 0x608;
         inline constexpr uintptr_t SpineRangeMin = 0x854;
         inline constexpr uintptr_t SpineSize = 0x8c8;
         inline constexpr uintptr_t NeckRangeMax = 0x758;
         inline constexpr uintptr_t LeftElbowTposeAdjustment = 0x2d8;
         inline constexpr uintptr_t NeckTposeAdjustment = 0x3f8;
         inline constexpr uintptr_t NeckRangeMin = 0x764;
         inline constexpr uintptr_t ChestRangeMax = 0x668;
         inline constexpr uintptr_t RightWristRangeMin = 0x824;
         inline constexpr uintptr_t Chest = 0xb8;
         inline constexpr uintptr_t OriginOffset = 0x428;
         inline constexpr uintptr_t Root = 0x1e8;
         inline constexpr uintptr_t WaistSize = 0x8cc;
         inline constexpr uintptr_t RootRangeMax = 0x830;
         inline constexpr uintptr_t ChestTposeAdjustment = 0x218;
         inline constexpr uintptr_t RootSize = 0x8c4;
         inline constexpr uintptr_t HeadBaseRangeMax = 0x680;
         inline constexpr uintptr_t RootTposeAdjustment = 0x5d8;
         inline constexpr uintptr_t LeftHipRangeMax = 0x6e0;
         inline constexpr uintptr_t WaistRangeMin = 0x86c;
         inline constexpr uintptr_t WaistRangeMax = 0x860;
         inline constexpr uintptr_t WaistTposeAdjustment = 0x638;
         inline constexpr uintptr_t Spine = 0x1f8;
         inline constexpr uintptr_t RightToeBaseTposeAdjustment = 0x578;
         inline constexpr uintptr_t RightKneeRangeMin = 0x7dc;
         inline constexpr uintptr_t SpineRangeMax = 0x848;
         inline constexpr uintptr_t ChestRangeMin = 0x674;
         inline constexpr uintptr_t Neck = 0x158;
         inline constexpr uintptr_t NeckSize = 0x8a0;
         inline constexpr uintptr_t HeadBaseRangeMin = 0x68c;
         inline constexpr uintptr_t HeadBaseTposeAdjustment = 0x248;
         inline constexpr uintptr_t RightShoulder = 0x1b8;
         inline constexpr uintptr_t LeftClavicle = 0xe8;
         inline constexpr uintptr_t RightShoulderRangeMin = 0x7f4;
         inline constexpr uintptr_t LeftClavicleRangeMin = 0x6bc;
         inline constexpr uintptr_t RightShoulderRangeMax = 0x7e8;
         inline constexpr uintptr_t LeftClavicleRangeMax = 0x6b0;
         inline constexpr uintptr_t RightShoulderSize = 0x8b8;
         inline constexpr uintptr_t LeftClavicleSize = 0x884;
         inline constexpr uintptr_t RightShoulderTposeAdjustment = 0x548;
         inline constexpr uintptr_t LeftClavicleTposeAdjustment = 0x2a8;
         inline constexpr uintptr_t LeftShoulderRangeMin = 0x71c;
         inline constexpr uintptr_t LeftShoulderRangeMax = 0x710;
         inline constexpr uintptr_t RightKneeSize = 0x8b4;
         inline constexpr uintptr_t LeftShoulderTposeAdjustment = 0x368;
         inline constexpr uintptr_t LeftElbow = 0xf8;
         inline constexpr uintptr_t LeftElbowRangeMin = 0x6d4;
         inline constexpr uintptr_t LeftElbowRangeMax = 0x6c8;
         inline constexpr uintptr_t LeftElbowSize = 0x888;
         inline constexpr uintptr_t LeftWrist = 0x148;
         inline constexpr uintptr_t LeftWristRangeMin = 0x74c;
         inline constexpr uintptr_t LeftWristRangeMax = 0x740;
         inline constexpr uintptr_t LeftWristTposeAdjustment = 0x3c8;
         inline constexpr uintptr_t RightClavicle = 0x178;
         inline constexpr uintptr_t RightHipSize = 0x8b0;
         inline constexpr uintptr_t RightClavicleRangeMin = 0x794;
         inline constexpr uintptr_t RightClavicleRangeMax = 0x788;
         inline constexpr uintptr_t RightClavicleSize = 0x8a8;
         inline constexpr uintptr_t RightClavicleTposeAdjustment = 0x488;
         inline constexpr uintptr_t RightElbow = 0x188;
         inline constexpr uintptr_t RightElbowRangeMin = 0x7ac;
         inline constexpr uintptr_t RightElbowRangeMax = 0x7a0;
         inline constexpr uintptr_t RightElbowSize = 0x8ac;
         inline constexpr uintptr_t RightElbowTposeAdjustment = 0x4b8;
         inline constexpr uintptr_t RightWrist = 0x1d8;
         inline constexpr uintptr_t RightWristRangeMax = 0x818;
         inline constexpr uintptr_t RightWristSize = 0x8c0;
         inline constexpr uintptr_t RightKnee = 0x1a8;
         inline constexpr uintptr_t RightWristTposeAdjustment = 0x5a8;
         inline constexpr uintptr_t LeftHip = 0x108;
         inline constexpr uintptr_t LeftHipRangeMin = 0x6ec;
         inline constexpr uintptr_t LeftHipSize = 0x88c;
         inline constexpr uintptr_t LeftHipTposeAdjustment = 0x308;
         inline constexpr uintptr_t LeftKnee = 0x118;
         inline constexpr uintptr_t LeftKneeRangeMin = 0x704;
         inline constexpr uintptr_t LeftKneeRangeMax = 0x6f8;
         inline constexpr uintptr_t LeftKneeSize = 0x890;
         inline constexpr uintptr_t LeftKneeTposeAdjustment = 0x338;
         inline constexpr uintptr_t LeftAnkle = 0xd8;
         inline constexpr uintptr_t LeftAnkleRangeMax = 0x698;
         inline constexpr uintptr_t LeftAnkleSize = 0x880;
         inline constexpr uintptr_t LeftAnkleTposeAdjustment = 0x278;
         inline constexpr uintptr_t LeftToeBase = 0x138;
         inline constexpr uintptr_t LeftToeBaseRangeMin = 0x734;
         inline constexpr uintptr_t LeftToeBaseRangeMax = 0x728;
         inline constexpr uintptr_t LeftToeBaseSize = 0x898;
         inline constexpr uintptr_t LeftToeBaseTposeAdjustment = 0x398;
         inline constexpr uintptr_t RightHipRangeMin = 0x7c4;
         inline constexpr uintptr_t RightHipRangeMax = 0x7b8;
         inline constexpr uintptr_t RightHipTposeAdjustment = 0x4e8;
         inline constexpr uintptr_t RightKneeRangeMax = 0x7d0;
         inline constexpr uintptr_t RightAnkle = 0x168;
         inline constexpr uintptr_t RightAnkleRangeMin = 0x77c;
         inline constexpr uintptr_t RightAnkleRangeMax = 0x770;
         inline constexpr uintptr_t RightAnkleSize = 0x8a4;
         inline constexpr uintptr_t RightAnkleTposeAdjustment = 0x458;
         inline constexpr uintptr_t RightToeBase = 0x1c8;
         inline constexpr uintptr_t RightToeBaseRangeMin = 0x80c;
         inline constexpr uintptr_t RightToeBaseRangeMax = 0x800;
         inline constexpr uintptr_t RightToeBaseSize = 0x8bc;
    }

    namespace NavigationPathFollower {
         inline constexpr uintptr_t Status = 0x98;
         inline constexpr uintptr_t AutoGenerateNavigation = 0x9c;
    }

    namespace MaterialService {
         inline constexpr uintptr_t RubberName = 0x490;
         inline constexpr uintptr_t CarpetName = 0x130;
         inline constexpr uintptr_t SandName = 0x4d0;
         inline constexpr uintptr_t CorrodedMetalName = 0x1d0;
         inline constexpr uintptr_t CeramicTilesName = 0x150;
         inline constexpr uintptr_t AsphaltName = 0xb0;
         inline constexpr uintptr_t IceName = 0x2f0;
         inline constexpr uintptr_t MetalName = 0x390;
         inline constexpr uintptr_t WoodName = 0x570;
         inline constexpr uintptr_t PlasticName = 0x430;
         inline constexpr uintptr_t WoodPlanksName = 0x590;
         inline constexpr uintptr_t CrackedLavaName = 0x1f0;
         inline constexpr uintptr_t SlateName = 0x510;
         inline constexpr uintptr_t SaltName = 0x4b0;
         inline constexpr uintptr_t CobblestoneName = 0x190;
         inline constexpr uintptr_t ClayRoofTilesName = 0x170;
         inline constexpr uintptr_t FoilName = 0x250;
         inline constexpr uintptr_t GroundName = 0x2d0;
         inline constexpr uintptr_t PlasterName = 0x410;
         inline constexpr uintptr_t GraniteName = 0x290;
         inline constexpr uintptr_t Use2022Materials = 0x5b8;
         inline constexpr uintptr_t Use2022MaterialsXml = 0x5b8;
         inline constexpr uintptr_t BasaltName = 0xd0;
         inline constexpr uintptr_t BrickName = 0xf0;
         inline constexpr uintptr_t ConcreteName = 0x1b0;
         inline constexpr uintptr_t DiamondPlateName = 0x210;
         inline constexpr uintptr_t FabricName = 0x230;
         inline constexpr uintptr_t GlacierName = 0x270;
         inline constexpr uintptr_t GrassName = 0x2b0;
         inline constexpr uintptr_t LeafyGrassName = 0x310;
         inline constexpr uintptr_t LimestoneName = 0x350;
         inline constexpr uintptr_t MarbleName = 0x370;
         inline constexpr uintptr_t MudName = 0x3b0;
         inline constexpr uintptr_t PavementName = 0x3d0;
         inline constexpr uintptr_t PebbleName = 0x3f0;
         inline constexpr uintptr_t RockName = 0x450;
         inline constexpr uintptr_t SandstoneName = 0x4f0;
         inline constexpr uintptr_t SmoothPlasticName = 0x530;
         inline constexpr uintptr_t SnowName = 0x550;
         inline constexpr uintptr_t CardboardName = 0x110;
         inline constexpr uintptr_t LeatherName = 0x330;
         inline constexpr uintptr_t RoofShinglesName = 0x470;
    }

    namespace IKControl {
         inline constexpr uintptr_t Target = 0xd0;
         inline constexpr uintptr_t Type = 0x148;
         inline constexpr uintptr_t SmoothTime = 0x144;
         inline constexpr uintptr_t Priority = 0x140;
         inline constexpr uintptr_t Enabled = 0x150;
         inline constexpr uintptr_t ChainRoot = 0xa0;
         inline constexpr uintptr_t EndEffector = 0xb0;
         inline constexpr uintptr_t EndEffectorOffset = 0xe0;
         inline constexpr uintptr_t Offset = 0x110;
         inline constexpr uintptr_t Pole = 0xc0;
         inline constexpr uintptr_t Weight = 0x14c;
    }

    namespace VoiceChatService {
         inline constexpr uintptr_t UseAudioApi = 0x1e8;
         inline constexpr uintptr_t DefaultDistanceAttenuation = 0x1e0;
         inline constexpr uintptr_t UseNewJoinFlow = 0x1ef;
         inline constexpr uintptr_t UseNewControlPaths = 0x1ee;
         inline constexpr uintptr_t UseStreamSwitching = 0x1f0;
         inline constexpr uintptr_t VoiceChatEnabledForPlaceOnRcc = 0x1f1;
         inline constexpr uintptr_t VoiceChatEnabledForUniverseOnRcc = 0x1f2;
         inline constexpr uintptr_t UseNewAudioApi = 0x1ed;
         inline constexpr uintptr_t EnableDefaultVoice = 0x1ec;
         inline constexpr uintptr_t EnableVoiceVolumeControls = 0x1e4;
    }

    namespace InputBinding {
         inline constexpr uintptr_t UIModifier = 0x100;
         inline constexpr uintptr_t DisplayImage = 0xb0;
         inline constexpr uintptr_t Forward = 0x134;
         inline constexpr uintptr_t UIButton = 0xf0;
         inline constexpr uintptr_t Deadzone = 0x11c;
         inline constexpr uintptr_t DisplayName = 0xd0;
         inline constexpr uintptr_t ClampMagnitudeToOne = 0x168;
         inline constexpr uintptr_t Up = 0x164;
         inline constexpr uintptr_t Left = 0x13c;
         inline constexpr uintptr_t SecondaryModifier = 0x15c;
         inline constexpr uintptr_t Vector3Scale = 0x110;
         inline constexpr uintptr_t Type = 0x160;
         inline constexpr uintptr_t KeyCode = 0x138;
         inline constexpr uintptr_t PressedThreshold = 0x144;
         inline constexpr uintptr_t ReleasedThreshold = 0x144;
         inline constexpr uintptr_t ReleasedThresholdStorage = 0x14c;
         inline constexpr uintptr_t ResponseCurve = 0x150;
         inline constexpr uintptr_t Scale = 0x158;
         inline constexpr uintptr_t Vector2Scale = 0x124;
         inline constexpr uintptr_t PrimaryModifier = 0x148;
         inline constexpr uintptr_t PointerIndex = 0x140;
         inline constexpr uintptr_t Down = 0x130;
         inline constexpr uintptr_t Right = 0x154;
         inline constexpr uintptr_t Backward = 0x12c;
    }

    namespace UICorner {
         inline constexpr uintptr_t BottomRightRadius = 0xc0;
         inline constexpr uintptr_t TopLeftRadius = 0xc8;
         inline constexpr uintptr_t CornerRadius = 0xc8;
         inline constexpr uintptr_t TopRightRadius = 0xd0;
         inline constexpr uintptr_t BottomLeftRadius = 0xb8;
    }

    namespace ClimbController {
         inline constexpr uintptr_t AccelerationTime = 0xc8;
         inline constexpr uintptr_t BalanceMaxTorque = 0xcc;
         inline constexpr uintptr_t BalanceSpeed = 0xd0;
         inline constexpr uintptr_t MoveMaxForce = 0xd4;
    }

    namespace PoseBase {
         inline constexpr uintptr_t Weight = 0xa8;
         inline constexpr uintptr_t EasingDirection = 0xa0;
    }

    namespace Animator {
         inline constexpr uintptr_t AnimTrackMetadata8 = 0x3c4;
         inline constexpr uintptr_t AnimationId10 = 0x2e8;
         inline constexpr uintptr_t RootMotionWeight = 0x388;
         inline constexpr uintptr_t AnimTrackPlayState11 = 0x108;
         inline constexpr uintptr_t AnimationId15 = 0x310;
         inline constexpr uintptr_t AnimTrackPlayState4 = 0x178;
         inline constexpr uintptr_t RootMotion = 0x358;
         inline constexpr uintptr_t AnimationId3 = 0x320;
         inline constexpr uintptr_t AnimTrackWeight7 = 0x2a8;
         inline constexpr uintptr_t AnimTrackWeight3 = 0x268;
         inline constexpr uintptr_t AnimTrackWeight0 = 0x1d8;
         inline constexpr uintptr_t AnimTrackMetadata2 = 0x3ac;
         inline constexpr uintptr_t AnimTrackPlayState2 = 0x158;
         inline constexpr uintptr_t AnimTrackWeight11 = 0x208;
         inline constexpr uintptr_t AnimTrackMetadata14 = 0x3a4;
         inline constexpr uintptr_t AnimTrackWeight1 = 0x1e8;
         inline constexpr uintptr_t AnimTrackMetadata12 = 0x39c;
         inline constexpr uintptr_t AnimTrackPlayState14 = 0x138;
         inline constexpr uintptr_t AnimTrackPlayState13 = 0x128;
         inline constexpr uintptr_t AnimTrackMetadata10 = 0x394;
         inline constexpr uintptr_t AnimationId11 = 0x2f0;
         inline constexpr uintptr_t AnimTrackPlayState12 = 0x118;
         inline constexpr uintptr_t AnimTrackPlayState10 = 0xf8;
         inline constexpr uintptr_t PreferLodEnabled = 0x3cc;
         inline constexpr uintptr_t AnimationId0 = 0x2d8;
         inline constexpr uintptr_t AnimationId1 = 0x2e0;
         inline constexpr uintptr_t AnimationId2 = 0x318;
         inline constexpr uintptr_t AnimationId4 = 0x328;
         inline constexpr uintptr_t AnimationId5 = 0x330;
         inline constexpr uintptr_t AnimationId6 = 0x338;
         inline constexpr uintptr_t AnimationId7 = 0x340;
         inline constexpr uintptr_t AnimationId8 = 0x348;
         inline constexpr uintptr_t AnimationId9 = 0x350;
         inline constexpr uintptr_t AnimationId12 = 0x2f8;
         inline constexpr uintptr_t AnimationId13 = 0x300;
         inline constexpr uintptr_t AnimationId14 = 0x308;
         inline constexpr uintptr_t AnimTrackPlayState0 = 0xd8;
         inline constexpr uintptr_t AnimTrackMetadata0 = 0x38c;
         inline constexpr uintptr_t AnimTrackPlayState1 = 0xe8;
         inline constexpr uintptr_t AnimTrackMetadata1 = 0x390;
         inline constexpr uintptr_t AnimTrackWeight2 = 0x258;
         inline constexpr uintptr_t AnimTrackPlayState3 = 0x168;
         inline constexpr uintptr_t AnimTrackMetadata3 = 0x3b0;
         inline constexpr uintptr_t AnimTrackMetadata4 = 0x3b4;
         inline constexpr uintptr_t AnimTrackWeight4 = 0x278;
         inline constexpr uintptr_t AnimTrackPlayState5 = 0x188;
         inline constexpr uintptr_t AnimTrackMetadata5 = 0x3b8;
         inline constexpr uintptr_t AnimTrackWeight5 = 0x288;
         inline constexpr uintptr_t AnimTrackPlayState6 = 0x198;
         inline constexpr uintptr_t AnimTrackMetadata6 = 0x3bc;
         inline constexpr uintptr_t AnimTrackWeight6 = 0x298;
         inline constexpr uintptr_t AnimTrackPlayState7 = 0x1a8;
         inline constexpr uintptr_t AnimTrackMetadata7 = 0x3c0;
         inline constexpr uintptr_t AnimTrackPlayState8 = 0x1b8;
         inline constexpr uintptr_t AnimTrackWeight8 = 0x2b8;
         inline constexpr uintptr_t AnimTrackPlayState9 = 0x1c8;
         inline constexpr uintptr_t AnimTrackMetadata9 = 0x3c8;
         inline constexpr uintptr_t AnimTrackWeight9 = 0x2c8;
         inline constexpr uintptr_t AnimTrackWeight10 = 0x1f8;
         inline constexpr uintptr_t AnimTrackMetadata11 = 0x398;
         inline constexpr uintptr_t AnimTrackWeight12 = 0x218;
         inline constexpr uintptr_t AnimTrackMetadata13 = 0x3a0;
         inline constexpr uintptr_t AnimTrackWeight13 = 0x228;
         inline constexpr uintptr_t AnimTrackWeight14 = 0x238;
         inline constexpr uintptr_t AnimTrackPlayState15 = 0x148;
         inline constexpr uintptr_t AnimTrackMetadata15 = 0x3a8;
         inline constexpr uintptr_t AnimTrackWeight15 = 0x248;
    }

    namespace AvatarAccessoryRules {
         inline constexpr uintptr_t CustomShoulderAccessoryEnabled = 0x136;
         inline constexpr uintptr_t BackAccessoryOverride = 0x98;
         inline constexpr uintptr_t CustomFaceAccessoryEnabled = 0x131;
         inline constexpr uintptr_t BackAccessoryOverrideStorage = 0x98;
         inline constexpr uintptr_t CustomHairAccessoryEnabled = 0x133;
         inline constexpr uintptr_t HairAccessoryOverrideStorage = 0xf0;
         inline constexpr uintptr_t EnableSpawnEffects = 0x13a;
         inline constexpr uintptr_t EnableVFX = 0x13b;
         inline constexpr uintptr_t FrontAccessoryOverrideStorage = 0xe8;
         inline constexpr uintptr_t WaistAccessoryOverride = 0x110;
         inline constexpr uintptr_t ShoulderAccessoryOverrideStorage = 0x108;
         inline constexpr uintptr_t CustomFrontAccessoryId = 0xb0;
         inline constexpr uintptr_t NeckAccessoryOverride = 0x100;
         inline constexpr uintptr_t CustomBackAccessoryId = 0xa0;
         inline constexpr uintptr_t CustomBackAccessoryEnabled = 0x130;
         inline constexpr uintptr_t CustomAccessoryMode = 0x128;
         inline constexpr uintptr_t AccessoryMode = 0x124;
         inline constexpr uintptr_t LimitMethod = 0x12c;
         inline constexpr uintptr_t CustomHeadAccessoryEnabled = 0x134;
         inline constexpr uintptr_t CustomHairAccessoryId = 0xb8;
         inline constexpr uintptr_t FaceAccessoryOverrideStorage = 0xe0;
         inline constexpr uintptr_t LimitBounds = 0x118;
         inline constexpr uintptr_t WaistAccessoryOverrideStorage = 0x110;
         inline constexpr uintptr_t FaceAccessoryOverride = 0xe0;
         inline constexpr uintptr_t ShoulderAccessoryOverride = 0x108;
         inline constexpr uintptr_t EnableSound = 0x139;
         inline constexpr uintptr_t EnableEmissives = 0x138;
         inline constexpr uintptr_t HairAccessoryOverride = 0xf0;
         inline constexpr uintptr_t HeadAccessoryOverride = 0xf8;
         inline constexpr uintptr_t FrontAccessoryOverride = 0xe8;
         inline constexpr uintptr_t HeadAccessoryOverrideStorage = 0xf8;
         inline constexpr uintptr_t NeckAccessoryOverrideStorage = 0x100;
         inline constexpr uintptr_t CustomNeckAccessoryEnabled = 0x135;
         inline constexpr uintptr_t CustomFrontAccessoryEnabled = 0x132;
         inline constexpr uintptr_t CustomWaistAccessoryEnabled = 0x137;
         inline constexpr uintptr_t CustomHeadAccessoryId = 0xc0;
         inline constexpr uintptr_t CustomFaceAccessoryId = 0xa8;
         inline constexpr uintptr_t CustomNeckAccessoryId = 0xc8;
         inline constexpr uintptr_t CustomShoulderAccessoryId = 0xd0;
         inline constexpr uintptr_t CustomWaistAccessoryId = 0xd8;
    }

    namespace StateMachineTransitionDefinition {
         inline constexpr uintptr_t Priority = 0xd8;
         inline constexpr uintptr_t From = 0xb8;
         inline constexpr uintptr_t To = 0xc8;
    }

    namespace SensorBase {
         inline constexpr uintptr_t UpdateType = 0x170;
    }

    namespace Trail {
         inline constexpr uintptr_t Transparency = 0xa0;
         inline constexpr uintptr_t Color = 0x120;
         inline constexpr uintptr_t Brightness = 0x1a8;
         inline constexpr uintptr_t Texture = 0x168;
         inline constexpr uintptr_t Enabled = 0x1cc;
         inline constexpr uintptr_t LightInfluence = 0x1b4;
         inline constexpr uintptr_t FaceCamera = 0x1cd;
         inline constexpr uintptr_t Attachment0 = 0x188;
         inline constexpr uintptr_t Attachment1 = 0x198;
         inline constexpr uintptr_t Lifetime = 0x1ac;
         inline constexpr uintptr_t LightEmission = 0x1b0;
         inline constexpr uintptr_t MinLength = 0x1c0;
         inline constexpr uintptr_t TextureContent = 0x168;
         inline constexpr uintptr_t TextureLength = 0x1c4;
         inline constexpr uintptr_t WidthScale = 0xe0;
         inline constexpr uintptr_t MaxLength = 0x1bc;
         inline constexpr uintptr_t TextureMode = 0x1c8;
         inline constexpr uintptr_t LocalTransparencyModifier = 0x1b8;
    }

    namespace AlignOrientation {
         inline constexpr uintptr_t Mode = 0x194;
         inline constexpr uintptr_t ReactionTorqueEnabled = 0x19d;
         inline constexpr uintptr_t CFrame = 0x158;
         inline constexpr uintptr_t MaxAngularVelocity = 0x18c;
         inline constexpr uintptr_t PrimaryAxisOnly = 0x19c;
         inline constexpr uintptr_t Responsiveness = 0x198;
         inline constexpr uintptr_t RigidityEnabled = 0x19e;
         inline constexpr uintptr_t AlignType = 0x188;
         inline constexpr uintptr_t MaxTorque = 0x190;
    }

    namespace ViewportFrame {
         inline constexpr uintptr_t ImageTransparency = 0x6dc;
         inline constexpr uintptr_t ImageColor3 = 0x6b4;
         inline constexpr uintptr_t IsMirrored = 0x6e0;
         inline constexpr uintptr_t LightColor = 0x6c0;
         inline constexpr uintptr_t CameraCFrame = 0x678;
         inline constexpr uintptr_t LightDirection = 0x6cc;
         inline constexpr uintptr_t Ambient = 0x6a8;
         inline constexpr uintptr_t CurrentCamera = 0x668;
         inline constexpr uintptr_t CameraFieldOfView = 0x6d8;
    }

    namespace UIStroke {
         inline constexpr uintptr_t ZIndex = 0xe4;
         inline constexpr uintptr_t BorderOffset = 0xc4;
         inline constexpr uintptr_t Thickness = 0xdc;
         inline constexpr uintptr_t BorderStrokePosition = 0xd0;
         inline constexpr uintptr_t StrokeSizingMode = 0xd8;
         inline constexpr uintptr_t LineJoinMode = 0xd4;
         inline constexpr uintptr_t Enabled = 0xe8;
         inline constexpr uintptr_t ApplyStrokeMode = 0xcc;
         inline constexpr uintptr_t Color = 0xb8;
         inline constexpr uintptr_t Transparency = 0xe0;
    }

    namespace TerrainDetail {
         inline constexpr uintptr_t EmissiveTint = 0x1c0;
         inline constexpr uintptr_t TexturePack = 0x1a0;
         inline constexpr uintptr_t EmissiveMaskContent = 0xd0;
         inline constexpr uintptr_t NormalMapContent = 0x130;
         inline constexpr uintptr_t MetalnessMapContent = 0x100;
         inline constexpr uintptr_t ColorMapContent = 0xa0;
         inline constexpr uintptr_t Face = 0x1d0;
         inline constexpr uintptr_t TexturePackContent = 0x1a0;
         inline constexpr uintptr_t StudsPerTile = 0x1d8;
         inline constexpr uintptr_t RoughnessMapContent = 0x160;
         inline constexpr uintptr_t EmissiveStrength = 0x1cc;
         inline constexpr uintptr_t MaterialPattern = 0x1d4;
    }

    namespace BaseWrap {
         inline constexpr uintptr_t HSRContent = 0xe0;
         inline constexpr uintptr_t ImportInProcess = 0x1a8;
         inline constexpr uintptr_t CageOrigin = 0x148;
         inline constexpr uintptr_t HSRData = 0x138;
         inline constexpr uintptr_t HSRMeshIdData = 0x140;
         inline constexpr uintptr_t TemporaryCageMeshId = 0x110;
         inline constexpr uintptr_t CageMeshId = 0xb0;
         inline constexpr uintptr_t CageMeshContent = 0xa0;
         inline constexpr uintptr_t HSRAssetId = 0xe0;
         inline constexpr uintptr_t TemporaryCageMeshContent = 0x110;
         inline constexpr uintptr_t CageOriginWorld = 0x148;
         inline constexpr uintptr_t ImportOrigin = 0x178;
    }

    namespace DigitsRigDescription {
         inline constexpr uintptr_t RingSize = 0x4a0;
         inline constexpr uintptr_t IndexSize = 0x494;
         inline constexpr uintptr_t Ring1 = 0x128;
         inline constexpr uintptr_t Side = 0x4a4;
         inline constexpr uintptr_t Pinky1TposeAdjustment = 0x2a8;
         inline constexpr uintptr_t Middle2 = 0xd8;
         inline constexpr uintptr_t ThumbRange = 0x488;
         inline constexpr uintptr_t Middle1 = 0xc8;
         inline constexpr uintptr_t Thumb3TposeAdjustment = 0x428;
         inline constexpr uintptr_t Index1 = 0x98;
         inline constexpr uintptr_t Index1TposeAdjustment = 0x188;
         inline constexpr uintptr_t Ring1TposeAdjustment = 0x338;
         inline constexpr uintptr_t Index3TposeAdjustment = 0x1e8;
         inline constexpr uintptr_t Thumb1 = 0x158;
         inline constexpr uintptr_t IndexRange = 0x458;
         inline constexpr uintptr_t Thumb2 = 0x168;
         inline constexpr uintptr_t Thumb3 = 0x178;
         inline constexpr uintptr_t Index2 = 0xa8;
         inline constexpr uintptr_t Index3 = 0xb8;
         inline constexpr uintptr_t Middle3 = 0xe8;
         inline constexpr uintptr_t Ring2 = 0x138;
         inline constexpr uintptr_t Ring3 = 0x148;
         inline constexpr uintptr_t Pinky1 = 0xf8;
         inline constexpr uintptr_t Pinky2 = 0x108;
         inline constexpr uintptr_t Pinky3 = 0x118;
         inline constexpr uintptr_t Thumb1TposeAdjustment = 0x3c8;
         inline constexpr uintptr_t Thumb2TposeAdjustment = 0x3f8;
         inline constexpr uintptr_t Index2TposeAdjustment = 0x1b8;
         inline constexpr uintptr_t Middle1TposeAdjustment = 0x218;
         inline constexpr uintptr_t Middle2TposeAdjustment = 0x248;
         inline constexpr uintptr_t Middle3TposeAdjustment = 0x278;
         inline constexpr uintptr_t Ring2TposeAdjustment = 0x368;
         inline constexpr uintptr_t Ring3TposeAdjustment = 0x398;
         inline constexpr uintptr_t Pinky2TposeAdjustment = 0x2d8;
         inline constexpr uintptr_t Pinky3TposeAdjustment = 0x308;
         inline constexpr uintptr_t MiddleRange = 0x464;
         inline constexpr uintptr_t RingRange = 0x47c;
         inline constexpr uintptr_t PinkyRange = 0x470;
         inline constexpr uintptr_t ThumbSize = 0x4a8;
         inline constexpr uintptr_t MiddleSize = 0x498;
         inline constexpr uintptr_t PinkySize = 0x49c;
    }

    namespace StarterPlayer {
         inline constexpr uintptr_t HealthDisplayDistance = 0x100;
         inline constexpr uintptr_t CharacterWalkSpeed = 0xdc;
         inline constexpr uintptr_t AutoJumpEnabled = 0x119;
         inline constexpr uintptr_t CharacterMaxSlopeAngle = 0xd8;
         inline constexpr uintptr_t CameraMode = 0xcc;
         inline constexpr uintptr_t LoadCharacterLayeredClothing = 0x104;
         inline constexpr uintptr_t DevComputerMovementMode = 0xe8;
         inline constexpr uintptr_t CharacterJumpHeight = 0xd0;
         inline constexpr uintptr_t AllowCustomAnimations = 0x118;
         inline constexpr uintptr_t DevTouchMovementMode = 0xf0;
         inline constexpr uintptr_t LoadCharacterAppearance = 0x11f;
         inline constexpr uintptr_t ClassicDeath = 0x11c;
         inline constexpr uintptr_t GameSettingsAvatar = 0xf8;
         inline constexpr uintptr_t NameDisplayDistance = 0x10c;
         inline constexpr uintptr_t EnableDynamicHeads = 0xf4;
         inline constexpr uintptr_t UseImprovedCharacterEvents = 0x114;
         inline constexpr uintptr_t PlayerModuleStatus = 0x110;
         inline constexpr uintptr_t DevTouchCameraMovementMode = 0xec;
         inline constexpr uintptr_t CameraMaxZoomDistance = 0xc4;
         inline constexpr uintptr_t CameraMinZoomDistance = 0xc8;
         inline constexpr uintptr_t EnableMouseLockOption = 0x11e;
         inline constexpr uintptr_t UserEmotesEnabled = 0x120;
         inline constexpr uintptr_t CharacterUseJumpPower = 0x11b;
         inline constexpr uintptr_t CharacterJumpPower = 0xd4;
         inline constexpr uintptr_t AvatarJointUpgrade = 0xc0;
         inline constexpr uintptr_t AvatarJointUpgrade_SerializedRollout = 0xc0;
         inline constexpr uintptr_t DevCameraOcclusionMode = 0xe0;
         inline constexpr uintptr_t DevComputerCameraMovementMode = 0xe4;
         inline constexpr uintptr_t PlaceAvatarRules = 0xb0;
         inline constexpr uintptr_t GameSettingsR15Collision = 0xfc;
         inline constexpr uintptr_t CreateDefaultPlayerModule = 0x11d;
         inline constexpr uintptr_t CharacterBreakJointsOnDeath = 0x11a;
    }

    namespace UIShadow {
         inline constexpr uintptr_t Spread = 0xc0;
         inline constexpr uintptr_t Inset = 0xf1;
         inline constexpr uintptr_t Color = 0xd0;
         inline constexpr uintptr_t Mode = 0xe4;
         inline constexpr uintptr_t BlurRadius = 0xdc;
         inline constexpr uintptr_t Transparency = 0xe8;
         inline constexpr uintptr_t Enabled = 0xf0;
         inline constexpr uintptr_t Offset = 0xb0;
         inline constexpr uintptr_t ZIndex = 0xec;
         inline constexpr uintptr_t ShowBehindParent = 0xf2;
    }

    namespace RTAnimationTracker {
         inline constexpr uintptr_t SessionName = 0xf0;
         inline constexpr uintptr_t TrackerType = 0x120;
         inline constexpr uintptr_t Active = 0x124;
         inline constexpr uintptr_t EnableFallbackAudioInput = 0x125;
    }

    namespace HingeConstraint {
         inline constexpr uintptr_t MotorMaxTorque = 0x170;
         inline constexpr uintptr_t Radius = 0x174;
         inline constexpr uintptr_t ServoMaxTorque = 0x17c;
         inline constexpr uintptr_t AngularVelocity = 0x164;
         inline constexpr uintptr_t TargetAngle = 0x180;
         inline constexpr uintptr_t UpperAngle = 0x184;
         inline constexpr uintptr_t AngularResponsiveness = 0x15c;
         inline constexpr uintptr_t AngularSpeed = 0x160;
         inline constexpr uintptr_t MotorMaxAcceleration = 0x16c;
         inline constexpr uintptr_t LowerAngle = 0x168;
         inline constexpr uintptr_t Restitution = 0x178;
         inline constexpr uintptr_t ActuatorType = 0x158;
         inline constexpr uintptr_t SoftlockServoUponReachingTarget = 0x189;
    }

    namespace PathfindingLink {
         inline constexpr uintptr_t Label = 0xa0;
         inline constexpr uintptr_t Attachment0 = 0xc0;
         inline constexpr uintptr_t Attachment1 = 0xd0;
         inline constexpr uintptr_t IsBidirectional = 0xe0;
    }

    namespace RayValue {
         inline constexpr uintptr_t Value = 0xa0;
    }

    namespace SpawnLocation {
         inline constexpr uintptr_t AllowTeamChangeOnTouch = 0x1d8;
         inline constexpr uintptr_t Neutral = 0x1da;
         inline constexpr uintptr_t Duration = 0x1d0;
         inline constexpr uintptr_t ForcefieldDuration = 0x1d0;
    }

    namespace AudioLimiter {
         inline constexpr uintptr_t Bypass = 0x128;
         inline constexpr uintptr_t Release = 0x124;
         inline constexpr uintptr_t MaxLevel = 0x120;
    }

    namespace FaceControls {
         inline constexpr uintptr_t RightCheekPuff = 0x14c;
         inline constexpr uintptr_t LipsTogether = 0x134;
         inline constexpr uintptr_t LeftOuterBrowRaiser = 0x128;
         inline constexpr uintptr_t RightInnerBrowRaiser = 0x160;
         inline constexpr uintptr_t ChinRaiser = 0xc8;
         inline constexpr uintptr_t InternalOverrideFACSData = 0xa0;
         inline constexpr uintptr_t LeftUpperLipRaiser = 0x12c;
         inline constexpr uintptr_t RightNoseWrinkler = 0x174;
         inline constexpr uintptr_t UpperLipSuck = 0x18c;
         inline constexpr uintptr_t LeftCheekPuff = 0xfc;
         inline constexpr uintptr_t LeftLowerLipDepressor = 0x120;
         inline constexpr uintptr_t LeftBrowLowerer = 0xf8;
         inline constexpr uintptr_t RightDimpler = 0x154;
         inline constexpr uintptr_t RightLowerLipDepressor = 0x170;
         inline constexpr uintptr_t LeftLipCornerPuller = 0x118;
         inline constexpr uintptr_t TongueUp = 0x188;
         inline constexpr uintptr_t LeftEyeUpperLidRaiser = 0x10c;
         inline constexpr uintptr_t RightLipStretcher = 0x16c;
         inline constexpr uintptr_t ChinRaiserUpperLip = 0xcc;
         inline constexpr uintptr_t LeftDimpler = 0x104;
         inline constexpr uintptr_t JawRight = 0xf4;
         inline constexpr uintptr_t EyesLookLeft = 0xd8;
         inline constexpr uintptr_t EyesLookDown = 0xd4;
         inline constexpr uintptr_t LeftLipStretcher = 0x11c;
         inline constexpr uintptr_t MouthLeft = 0x13c;
         inline constexpr uintptr_t Funneler = 0xe8;
         inline constexpr uintptr_t RightLipCornerPuller = 0x168;
         inline constexpr uintptr_t RightEyeUpperLidRaiser = 0x15c;
         inline constexpr uintptr_t LeftNoseWrinkler = 0x124;
         inline constexpr uintptr_t RightCheekRaiser = 0x150;
         inline constexpr uintptr_t RightUpperLipRaiser = 0x17c;
         inline constexpr uintptr_t LowerLipSuck = 0x138;
         inline constexpr uintptr_t JawDrop = 0xec;
         inline constexpr uintptr_t TongueOut = 0x184;
         inline constexpr uintptr_t Corrugator = 0xd0;
         inline constexpr uintptr_t LeftInnerBrowRaiser = 0x110;
         inline constexpr uintptr_t RightBrowLowerer = 0x148;
         inline constexpr uintptr_t RightOuterBrowRaiser = 0x178;
         inline constexpr uintptr_t EyesLookUp = 0xe0;
         inline constexpr uintptr_t EyesLookRight = 0xdc;
         inline constexpr uintptr_t LeftCheekRaiser = 0x100;
         inline constexpr uintptr_t LeftEyeClosed = 0x108;
         inline constexpr uintptr_t RightEyeClosed = 0x158;
         inline constexpr uintptr_t FlatPucker = 0xe4;
         inline constexpr uintptr_t LipPresser = 0x130;
         inline constexpr uintptr_t MouthRight = 0x140;
         inline constexpr uintptr_t Pucker = 0x144;
         inline constexpr uintptr_t LeftLipCornerDown = 0x114;
         inline constexpr uintptr_t RightLipCornerDown = 0x164;
         inline constexpr uintptr_t JawLeft = 0xf0;
         inline constexpr uintptr_t TongueDown = 0x180;
    }

    namespace MakeupDescription {
         inline constexpr uintptr_t AssetId = 0xa8;
         inline constexpr uintptr_t MakeupType = 0xb0;
         inline constexpr uintptr_t Instance = 0x98;
         inline constexpr uintptr_t Order = 0xb4;
    }

    namespace FloorWire {
         inline constexpr uintptr_t To = 0x118;
         inline constexpr uintptr_t WireRadius = 0x13c;
         inline constexpr uintptr_t Velocity = 0x138;
         inline constexpr uintptr_t CycleOffset = 0x130;
         inline constexpr uintptr_t From = 0x108;
         inline constexpr uintptr_t StudsBetweenTextures = 0x134;
    }

    namespace LinearVelocity {
         inline constexpr uintptr_t VectorVelocity = 0x22c;
         inline constexpr uintptr_t MaxAxesForce = 0x220;
         inline constexpr uintptr_t PrimaryTangentAxis = 0x1e8;
         inline constexpr uintptr_t VelocityConstraintMode = 0x158;
         inline constexpr uintptr_t SecondaryTangentAxis = 0x1f4;
         inline constexpr uintptr_t MaxPlanarAxesForce = 0x1b0;
    }

    namespace ConnectivityService {
         inline constexpr uintptr_t NetworkStatus = 0xa8;
    }

    namespace Accoutrement {
         inline constexpr uintptr_t AttachmentForward = 0xa8;
         inline constexpr uintptr_t AttachmentRight = 0xa0;
         inline constexpr uintptr_t AttachmentPoint = 0xa0;
         inline constexpr uintptr_t AttachmentUp = 0xa4;
         inline constexpr uintptr_t AttachmentPos = 0xc4;
         inline constexpr uintptr_t BackendAccoutrementState = 0xd0;
    }

    namespace Fire {
         inline constexpr uintptr_t LocalTransparencyModifier = 0xb8;
         inline constexpr uintptr_t SecondaryColor = 0xac;
         inline constexpr uintptr_t heat_xml = 0xc0;
         inline constexpr uintptr_t size_xml = 0xc4;
         inline constexpr uintptr_t size = 0xc4;
         inline constexpr uintptr_t TimeScale = 0xbc;
         inline constexpr uintptr_t Color = 0xa0;
         inline constexpr uintptr_t Heat = 0xc0;
         inline constexpr uintptr_t Size = 0xc4;
         inline constexpr uintptr_t Enabled = 0xc8;
    }

    namespace StarterGui {
         inline constexpr uintptr_t RtlTextSupport = 0x178;
         inline constexpr uintptr_t InteractionMode = 0x174;
         inline constexpr uintptr_t VirtualCursorMode = 0x180;
         inline constexpr uintptr_t ScreenOrientation = 0x17c;
         inline constexpr uintptr_t ShowDevelopmentGui = 0x186;
         inline constexpr uintptr_t ResetPlayerGuiOnSpawn = 0x185;
         inline constexpr uintptr_t ProcessUserInput = 0x184;
         inline constexpr uintptr_t ClipsDescendantsSupportsRotation = 0x170;
    }

    namespace ImageLabel {
         inline constexpr uintptr_t ImageRectSize = 0x7cc;
         inline constexpr uintptr_t ScaleType = 0x7dc;
         inline constexpr uintptr_t ImageColor3 = 0x7b0;
         inline constexpr uintptr_t ResampleMode = 0x7d8;
         inline constexpr uintptr_t ImageTransparency = 0x7d4;
         inline constexpr uintptr_t TileSize = 0x7a0;
         inline constexpr uintptr_t LocalizedImageContent = 0x770;
         inline constexpr uintptr_t SliceScale = 0x7e0;
         inline constexpr uintptr_t SliceCenter = 0x790;
         inline constexpr uintptr_t ContentImageSize = 0x7bc;
         inline constexpr uintptr_t ImageContent = 0x730;
         inline constexpr uintptr_t ImageRectOffset = 0x7c4;
    }

    namespace AvatarAnimationRules {
         inline constexpr uintptr_t DanceEmoteOverride = 0x108;
         inline constexpr uintptr_t IdleAnimationOverrideStorage = 0x120;
         inline constexpr uintptr_t WalkAnimationOverride = 0x160;
         inline constexpr uintptr_t Dance3EmoteOverride = 0x100;
         inline constexpr uintptr_t CustomIdleAlt1AnimationId = 0xb8;
         inline constexpr uintptr_t AnimationPacksMode = 0x174;
         inline constexpr uintptr_t CustomIdleAlt2AnimationId = 0xc0;
         inline constexpr uintptr_t AnimationClipsMode = 0x170;
         inline constexpr uintptr_t IdleAltAnimationOverride = 0x118;
         inline constexpr uintptr_t JumpAnimationOverride = 0x128;
         inline constexpr uintptr_t IdleAnimationOverride = 0x120;
         inline constexpr uintptr_t FallAnimationOverrideStorage = 0x110;
         inline constexpr uintptr_t FallAnimationOverride = 0x110;
         inline constexpr uintptr_t SwimAnimationOverride = 0x150;
         inline constexpr uintptr_t MoodAnimationOverride = 0x138;
         inline constexpr uintptr_t CustomRunAnimationId = 0xd8;
         inline constexpr uintptr_t RunAnimationOverride = 0x148;
         inline constexpr uintptr_t SwimAnimationOverrideStorage = 0x150;
         inline constexpr uintptr_t CheerEmoteOverride = 0x98;
         inline constexpr uintptr_t CustomJumpAnimationId = 0xd0;
         inline constexpr uintptr_t WalkAnimationOverrideStorage = 0x160;
         inline constexpr uintptr_t CustomIdleAnimationEnabled = 0x17c;
         inline constexpr uintptr_t CustomClimbAnimationEnabled = 0x178;
         inline constexpr uintptr_t Dance2EmoteOverride = 0xf8;
         inline constexpr uintptr_t CustomSwimIdleAnimationId = 0xe8;
         inline constexpr uintptr_t SwimIdleAnimationOverride = 0x158;
         inline constexpr uintptr_t ClimbAnimationOverride = 0xa0;
         inline constexpr uintptr_t RunAnimationOverrideStorage = 0x148;
         inline constexpr uintptr_t JumpAnimationOverrideStorage = 0x128;
         inline constexpr uintptr_t IdleAltAnimationOverrideStorage = 0x118;
         inline constexpr uintptr_t SwimIdleAnimationOverrideStorage = 0x158;
         inline constexpr uintptr_t ClimbAnimationOverrideStorage = 0xa0;
         inline constexpr uintptr_t MoodAnimationOverrideStorage = 0x138;
         inline constexpr uintptr_t WaveEmoteOverride = 0x168;
         inline constexpr uintptr_t PointEmoteOverride = 0x140;
         inline constexpr uintptr_t LaughEmoteOverride = 0x130;
         inline constexpr uintptr_t CustomRunAnimationEnabled = 0x17e;
         inline constexpr uintptr_t CustomWalkAnimationEnabled = 0x181;
         inline constexpr uintptr_t CustomFallAnimationEnabled = 0x179;
         inline constexpr uintptr_t CustomJumpAnimationEnabled = 0x17d;
         inline constexpr uintptr_t CustomIdleAlt1AnimationEnabled = 0x17a;
         inline constexpr uintptr_t CustomIdleAlt2AnimationEnabled = 0x17b;
         inline constexpr uintptr_t CustomSwimAnimationEnabled = 0x17f;
         inline constexpr uintptr_t CustomSwimIdleAnimationEnabled = 0x180;
         inline constexpr uintptr_t CustomWalkAnimationId = 0xf0;
         inline constexpr uintptr_t CustomFallAnimationId = 0xb0;
         inline constexpr uintptr_t CustomIdleAnimationId = 0xc8;
         inline constexpr uintptr_t CustomSwimAnimationId = 0xe0;
         inline constexpr uintptr_t CustomClimbAnimationId = 0xa8;
    }

    namespace UIDragDetector {
         inline constexpr uintptr_t MaxDragAngle = 0x1ac;
         inline constexpr uintptr_t DragUDim2 = 0x150;
         inline constexpr uintptr_t CursorIconContent = 0xf8;
         inline constexpr uintptr_t CursorIcon = 0xf8;
         inline constexpr uintptr_t ActivatedCursorIconContent = 0xc8;
         inline constexpr uintptr_t SelectionModeRotateSpeed = 0x1b8;
         inline constexpr uintptr_t DragRotation = 0x1a0;
         inline constexpr uintptr_t Enabled = 0x1c0;
         inline constexpr uintptr_t UIDragSpeedAxisMapping = 0x1bc;
         inline constexpr uintptr_t DragRelativity = 0x19c;
         inline constexpr uintptr_t DragSpace = 0x1a4;
         inline constexpr uintptr_t BoundingBehavior = 0x198;
         inline constexpr uintptr_t Selectable = 0x1c1;
         inline constexpr uintptr_t BoundingUI = 0x118;
         inline constexpr uintptr_t ReferenceUIInstance = 0x128;
         inline constexpr uintptr_t SelectionModeDragSpeed = 0x180;
         inline constexpr uintptr_t DragAxis = 0x190;
         inline constexpr uintptr_t MinDragTranslation = 0x170;
         inline constexpr uintptr_t MaxDragTranslation = 0x160;
         inline constexpr uintptr_t MinDragAngle = 0x1b0;
         inline constexpr uintptr_t ActivatedCursorIcon = 0xc8;
    }

    namespace GuiService {
         inline constexpr uintptr_t HardwareSafeAreaInsetTopLeft = 0x118;
         inline constexpr uintptr_t ViewportSizeInMM = 0x120;
         inline constexpr uintptr_t ScreenContextRawScreenScale = 0x12c;
         inline constexpr uintptr_t CoreUISafeAreaInsetBottomRight = 0x100;
         inline constexpr uintptr_t ViewportDisplaySize = 0x130;
         inline constexpr uintptr_t GuiNavigationEnabled = 0x134;
         inline constexpr uintptr_t SelectedObject = 0x5f8;
         inline constexpr uintptr_t TouchControlsEnabled = 0x136;
         inline constexpr uintptr_t TopbarInset = 0x48f;
         inline constexpr uintptr_t FullscreenViewport = 0xd0;
         inline constexpr uintptr_t HardwareSafeAreaInsetBottomRight = 0x110;
         inline constexpr uintptr_t CoreUISafeAreaInsetTopLeft = 0x108;
         inline constexpr uintptr_t ScreenContextTopbarInset = 0xe0;
         inline constexpr uintptr_t CoreEffectFolder = 0xb0;
         inline constexpr uintptr_t CoreGuiFolder = 0xc0;
         inline constexpr uintptr_t CoreGuiNavigationEnabled = 0x440;
         inline constexpr uintptr_t MenuIsOpen = 0x135;
         inline constexpr uintptr_t DisplayScalingMode = 0x128;
    }

    namespace PackageLink {
         inline constexpr uintptr_t VersionIdSerialize = 0x118;
         inline constexpr uintptr_t ModifiedState = 0x120;
         inline constexpr uintptr_t PackageContent = 0xb0;
         inline constexpr uintptr_t PackageId = 0xb0;
         inline constexpr uintptr_t VersionNumber = 0x118;
         inline constexpr uintptr_t AutoUpdate = 0x124;
         inline constexpr uintptr_t CanAutoUpdate = 0x125;
         inline constexpr uintptr_t HasNewVersion = 0x126;
         inline constexpr uintptr_t PackageGuid = 0x110;
         inline constexpr uintptr_t PackageContentSerialize = 0xa0;
         inline constexpr uintptr_t DefaultName = 0xd0;
    }

    namespace KeyframeSequence {
         inline constexpr uintptr_t AuthoredHipHeight = 0xc8;
    }

    namespace FeatureSearchParams {
         inline constexpr uintptr_t AnchorRow = 0x6c;
         inline constexpr uintptr_t MaxResults = 0x74;
         inline constexpr uintptr_t AnchorCostScale = 0x68;
         inline constexpr uintptr_t AnchorIgnoresTagFilters = 0x80;
         inline constexpr uintptr_t MaxDistance = 0x70;
         inline constexpr uintptr_t SelectionTemperature = 0x7c;
         inline constexpr uintptr_t NormalizationKey = 0x58;
         inline constexpr uintptr_t SelectionMode = 0x78;
         inline constexpr uintptr_t SelectionSeed = 0x60;
         inline constexpr uintptr_t ReturnChannelCosts = 0x81;
    }

    namespace SlidingBallConstraint {
         inline constexpr uintptr_t MotorMaxAcceleration = 0x164;
         inline constexpr uintptr_t TargetPosition = 0x17c;
         inline constexpr uintptr_t ServoMaxForce = 0x170;
         inline constexpr uintptr_t SoftlockServoUponReachingTarget = 0x189;
         inline constexpr uintptr_t Size = 0x174;
         inline constexpr uintptr_t Speed = 0x178;
         inline constexpr uintptr_t Restitution = 0x16c;
         inline constexpr uintptr_t LinearResponsiveness = 0x15c;
         inline constexpr uintptr_t LowerLimit = 0x160;
         inline constexpr uintptr_t MotorMaxForce = 0x168;
         inline constexpr uintptr_t UpperLimit = 0x180;
         inline constexpr uintptr_t Velocity = 0x184;
         inline constexpr uintptr_t ActuatorType = 0x158;
    }

    namespace FollowRotationBoneBehavior {
         inline constexpr uintptr_t Weight = 0xb0;
         inline constexpr uintptr_t Driver = 0xa0;
         inline constexpr uintptr_t CounterRotate = 0xb4;
    }

    namespace ImageButton {
         inline constexpr uintptr_t HoverImageContent = 0x9b0;
         inline constexpr uintptr_t ContentImageSize = 0xa9c;
         inline constexpr uintptr_t SliceScale = 0xac0;
         inline constexpr uintptr_t ImageRectSize = 0xaac;
         inline constexpr uintptr_t ImageTransparency = 0xab4;
         inline constexpr uintptr_t TileSize = 0xa80;
         inline constexpr uintptr_t LocalizedImageContent = 0xa20;
         inline constexpr uintptr_t ResampleMode = 0xab8;
         inline constexpr uintptr_t SliceCenter = 0xa70;
         inline constexpr uintptr_t ImageRectOffset = 0xaa4;
         inline constexpr uintptr_t ImageContent = 0x9e0;
         inline constexpr uintptr_t PressedImageContent = 0xa40;
         inline constexpr uintptr_t ImageColor3 = 0xa90;
         inline constexpr uintptr_t ScaleType = 0xabc;
    }

    namespace UIPadding {
         inline constexpr uintptr_t PaddingRight = 0xc0;
         inline constexpr uintptr_t PaddingBottom = 0xb0;
         inline constexpr uintptr_t PaddingLeft = 0xb8;
         inline constexpr uintptr_t PaddingTop = 0xc8;
    }

    namespace GuiButton {
         inline constexpr uintptr_t Selected = 0x6ae;
         inline constexpr uintptr_t AutoButtonColor = 0x6ac;
         inline constexpr uintptr_t MouseButton2ClickConnectionCount = 0x69c;
         inline constexpr uintptr_t Modal = 0x6ad;
         inline constexpr uintptr_t PressHapticEffect = 0x678;
         inline constexpr uintptr_t HoverHapticEffect = 0x668;
         inline constexpr uintptr_t MouseButton1UpConnectionCount = 0x698;
         inline constexpr uintptr_t MouseButton2UpConnectionCount = 0x6a4;
         inline constexpr uintptr_t MouseButton1ClickConnectionCount = 0x690;
         inline constexpr uintptr_t MouseButton1DownConnectionCount = 0x694;
         inline constexpr uintptr_t MouseButton2DownConnectionCount = 0x6a0;
    }

    namespace TestResult {
         inline constexpr uintptr_t PassedChecks = 0x104;
         inline constexpr uintptr_t FailedChecks = 0x100;
         inline constexpr uintptr_t SuiteName = 0x78;
         inline constexpr uintptr_t TestId = 0x98;
         inline constexpr uintptr_t TestName = 0xb8;
         inline constexpr uintptr_t Status = 0x108;
    }

    namespace Decal {
         inline constexpr uintptr_t Color3 = 0x238;
         inline constexpr uintptr_t ZIndex = 0x27c;
         inline constexpr uintptr_t EmissiveTint = 0x244;
         inline constexpr uintptr_t Rotation = 0x26c;
         inline constexpr uintptr_t TexturePackMetadata = 0x218;
         inline constexpr uintptr_t NormalMapContent = 0x158;
         inline constexpr uintptr_t Shiny = 0x270;
         inline constexpr uintptr_t TexturePackContent = 0x1e8;
         inline constexpr uintptr_t TextureContent = 0x1b8;
         inline constexpr uintptr_t NormalMap = 0x158;
         inline constexpr uintptr_t Transparency = 0x278;
         inline constexpr uintptr_t LocalTransparencyModifier = 0x264;
         inline constexpr uintptr_t Texture = 0x1b8;
         inline constexpr uintptr_t LocalizedTextureContent = 0x108;
         inline constexpr uintptr_t ColorMap = 0x1b8;
         inline constexpr uintptr_t RoughnessMapContent = 0x188;
         inline constexpr uintptr_t MetalnessMapContent = 0x128;
         inline constexpr uintptr_t EmissiveMaskContent = 0xc8;
         inline constexpr uintptr_t UVScale = 0x258;
         inline constexpr uintptr_t UVOffset = 0x250;
         inline constexpr uintptr_t AutoLocalize = 0x280;
         inline constexpr uintptr_t ResampleMode = 0x268;
         inline constexpr uintptr_t Specular = 0x274;
    }

    namespace AvatarBodyRules {
         inline constexpr uintptr_t CustomBuildBodyType = 0x120;
         inline constexpr uintptr_t CustomBuildProportions = 0x138;
         inline constexpr uintptr_t BuildMode = 0x158;
         inline constexpr uintptr_t CustomEyebrowId = 0xa0;
         inline constexpr uintptr_t LeftArmOverrideStorage = 0xf8;
         inline constexpr uintptr_t CustomBodyBundleId = 0x98;
         inline constexpr uintptr_t CustomLeftArmId = 0xc0;
         inline constexpr uintptr_t HeadOverride = 0xf0;
         inline constexpr uintptr_t AppearanceMode = 0x150;
         inline constexpr uintptr_t CustomBodyTypeScale = 0x120;
         inline constexpr uintptr_t CustomLeftArmEnabled = 0x168;
         inline constexpr uintptr_t CustomWidthScale = 0x140;
         inline constexpr uintptr_t CustomLeftLegId = 0xc8;
         inline constexpr uintptr_t ScaleMode = 0x160;
         inline constexpr uintptr_t CustomFaceEnabled = 0x166;
         inline constexpr uintptr_t TorsoOverride = 0x118;
         inline constexpr uintptr_t RightArmOverrideStorage = 0x108;
         inline constexpr uintptr_t CustomBuildHead = 0x128;
         inline constexpr uintptr_t CustomBuildWidth = 0x140;
         inline constexpr uintptr_t LeftLegOverride = 0x100;
         inline constexpr uintptr_t RightLegOverrideStorage = 0x110;
         inline constexpr uintptr_t RightLegOverride = 0x110;
         inline constexpr uintptr_t CustomHeadId = 0xb8;
         inline constexpr uintptr_t CustomFaceId = 0xb0;
         inline constexpr uintptr_t CustomProportionsScale = 0x138;
         inline constexpr uintptr_t AvatarType = 0x154;
         inline constexpr uintptr_t CustomWorldHeight = 0x148;
         inline constexpr uintptr_t LeftArmOverride = 0xf8;
         inline constexpr uintptr_t RightArmOverride = 0x108;
         inline constexpr uintptr_t HeadOverrideStorage = 0xf0;
         inline constexpr uintptr_t TorsoOverrideStorage = 0x118;
         inline constexpr uintptr_t LeftLegOverrideStorage = 0x100;
         inline constexpr uintptr_t CustomBuildHeight = 0x130;
         inline constexpr uintptr_t CustomHeight = 0x148;
         inline constexpr uintptr_t CustomHeadEnabled = 0x167;
         inline constexpr uintptr_t CustomMoodEnabled = 0x16a;
         inline constexpr uintptr_t CustomEyebrowEnabled = 0x164;
         inline constexpr uintptr_t CustomEyelashEnabled = 0x165;
         inline constexpr uintptr_t CustomTorsoEnabled = 0x16d;
         inline constexpr uintptr_t CustomRightArmEnabled = 0x16b;
         inline constexpr uintptr_t CustomRightLegEnabled = 0x16c;
         inline constexpr uintptr_t CustomMoodId = 0xd0;
         inline constexpr uintptr_t CustomEyelashId = 0xa8;
         inline constexpr uintptr_t CustomTorsoId = 0xe8;
         inline constexpr uintptr_t CustomRightArmId = 0xd8;
         inline constexpr uintptr_t CustomRightLegId = 0xe0;
         inline constexpr uintptr_t CustomBodyType = 0x15c;
         inline constexpr uintptr_t KeepPlayerHead = 0x16e;
         inline constexpr uintptr_t CustomHeightScale = 0x130;
         inline constexpr uintptr_t CustomHeadScale = 0x128;
    }

    namespace AvatarClothingRules {
         inline constexpr uintptr_t CustomLeftShoesAccessoryEnabled = 0x171;
         inline constexpr uintptr_t CustomShirtAccessoryEnabled = 0x174;
         inline constexpr uintptr_t CustomShortsAccessoryId = 0xf8;
         inline constexpr uintptr_t CustomSweaterAccessoryEnabled = 0x176;
         inline constexpr uintptr_t CustomJacketAccessoryEnabled = 0x170;
         inline constexpr uintptr_t JacketAccessoryOverrideStorage = 0x118;
         inline constexpr uintptr_t CustomRightShoesAccessoryId = 0xe8;
         inline constexpr uintptr_t ClassicPantsOverrideStorage = 0x98;
         inline constexpr uintptr_t JacketAccessoryOverride = 0x118;
         inline constexpr uintptr_t ShirtAccessoryOverride = 0x138;
         inline constexpr uintptr_t ClothingMode = 0x164;
         inline constexpr uintptr_t CustomSweaterAccessoryId = 0x100;
         inline constexpr uintptr_t TShirtAccessoryOverrideStorage = 0x150;
         inline constexpr uintptr_t CustomPantsAccessoryEnabled = 0x172;
         inline constexpr uintptr_t CustomClassicShirtsAccessoryEnabled = 0x16d;
         inline constexpr uintptr_t ShortsAccessoryOverride = 0x140;
         inline constexpr uintptr_t PantsAccessoryOverrideStorage = 0x128;
         inline constexpr uintptr_t CustomShirtAccessoryId = 0xf0;
         inline constexpr uintptr_t TShirtAccessoryOverride = 0x150;
         inline constexpr uintptr_t PantsAccessoryOverride = 0x128;
         inline constexpr uintptr_t SweaterAccessoryOverride = 0x148;
         inline constexpr uintptr_t CustomShortsAccessoryEnabled = 0x175;
         inline constexpr uintptr_t ClassicShirtOverride = 0xa0;
         inline constexpr uintptr_t CustomClassicPantsAccessoryId = 0xb0;
         inline constexpr uintptr_t DressSkirtAccessoryOverrideStorage = 0x110;
         inline constexpr uintptr_t CustomLeftShoesAccessoryId = 0xd8;
         inline constexpr uintptr_t CustomPantsAccessoryId = 0xe0;
         inline constexpr uintptr_t CustomClassicShirtsAccessoryId = 0xb8;
         inline constexpr uintptr_t CustomTShirtAccessoryId = 0x108;
         inline constexpr uintptr_t CustomClassicPantsAccessoryEnabled = 0x16c;
         inline constexpr uintptr_t CustomClothingMode = 0x168;
         inline constexpr uintptr_t CustomClassicTShirtsAccessoryId = 0xc0;
         inline constexpr uintptr_t SweaterAccessoryOverrideStorage = 0x148;
         inline constexpr uintptr_t DressSkirtAccessoryOverride = 0x110;
         inline constexpr uintptr_t LimitBounds = 0x158;
         inline constexpr uintptr_t LeftShoeAccessoryOverride = 0x120;
         inline constexpr uintptr_t RightShoeAccessoryOverride = 0x130;
         inline constexpr uintptr_t ClassicTShirtOverride = 0xa8;
         inline constexpr uintptr_t ClassicPantsOverride = 0x98;
         inline constexpr uintptr_t ShirtAccessoryOverrideStorage = 0x138;
         inline constexpr uintptr_t ShortsAccessoryOverrideStorage = 0x140;
         inline constexpr uintptr_t LeftShoeAccessoryOverrideStorage = 0x120;
         inline constexpr uintptr_t RightShoeAccessoryOverrideStorage = 0x130;
         inline constexpr uintptr_t ClassicShirtOverrideStorage = 0xa0;
         inline constexpr uintptr_t ClassicTShirtOverrideStorage = 0xa8;
         inline constexpr uintptr_t CustomTShirtAccessoryEnabled = 0x177;
         inline constexpr uintptr_t CustomDressSkirtAccessoryEnabled = 0x16f;
         inline constexpr uintptr_t CustomRightShoesAccessoryEnabled = 0x173;
         inline constexpr uintptr_t CustomClassicTShirtsAccessoryEnabled = 0x16e;
         inline constexpr uintptr_t CustomJacketAccessoryId = 0xd0;
         inline constexpr uintptr_t CustomDressSkirtAccessoryId = 0xc8;
    }

    namespace Pose {
         inline constexpr uintptr_t CFrame = 0xb8;
    }

    namespace BillboardGui {
         inline constexpr uintptr_t DistanceStep = 0x57c;
         inline constexpr uintptr_t StudsOffset = 0x550;
         inline constexpr uintptr_t DistanceUpperLimit = 0x580;
         inline constexpr uintptr_t MaxDistance = 0x588;
         inline constexpr uintptr_t ClipsDescendants = 0x58e;
         inline constexpr uintptr_t ExtentsOffsetWorldSpace = 0x544;
         inline constexpr uintptr_t ExtentsOffset = 0x538;
         inline constexpr uintptr_t LightInfluence = 0x584;
         inline constexpr uintptr_t Active = 0x58c;
         inline constexpr uintptr_t Adornee = 0x508;
         inline constexpr uintptr_t AlwaysOnTop = 0x58d;
         inline constexpr uintptr_t Brightness = 0x570;
         inline constexpr uintptr_t CurrentDistance = 0x574;
         inline constexpr uintptr_t PlayerToHideFrom = 0x518;
         inline constexpr uintptr_t Size = 0x528;
         inline constexpr uintptr_t SizeOffset = 0x568;
         inline constexpr uintptr_t StudsOffsetWorldSpace = 0x55c;
         inline constexpr uintptr_t DistanceLowerLimit = 0x578;
    }

    namespace NumberPose {
         inline constexpr uintptr_t Value = 0xb8;
    }

    namespace UIPageLayout {
         inline constexpr uintptr_t TweenTime = 0x160;
         inline constexpr uintptr_t EasingDirection = 0x158;
         inline constexpr uintptr_t Padding = 0x150;
         inline constexpr uintptr_t GamepadInputEnabled = 0x166;
         inline constexpr uintptr_t TouchInputEnabled = 0x168;
         inline constexpr uintptr_t Animated = 0x164;
         inline constexpr uintptr_t Circular = 0x165;
         inline constexpr uintptr_t ScrollWheelInputEnabled = 0x167;
    }

    namespace KeyframeMarker {
         inline constexpr uintptr_t Value = 0xa0;
    }

    namespace NegateOperation {
         inline constexpr uintptr_t PreviousOperation = 0x400;
    }

    namespace RocketPropulsion {
         inline constexpr uintptr_t MaxSpeed = 0x29c;
         inline constexpr uintptr_t Active = 0x2b8;
         inline constexpr uintptr_t MaxTorque = 0x280;
         inline constexpr uintptr_t TurnD = 0x2b0;
         inline constexpr uintptr_t ThrustD = 0x2a8;
         inline constexpr uintptr_t MaxThrust = 0x2a0;
         inline constexpr uintptr_t TargetOffset = 0x28c;
         inline constexpr uintptr_t Target = 0x270;
         inline constexpr uintptr_t TurnP = 0x2b4;
         inline constexpr uintptr_t CartoonFactor = 0x298;
         inline constexpr uintptr_t ThrustP = 0x2ac;
         inline constexpr uintptr_t TargetRadius = 0x2a4;
    }

    namespace SurfaceAppearance {
         inline constexpr uintptr_t Color = 0x1c0;
         inline constexpr uintptr_t RoughnessMapContent = 0x160;
         inline constexpr uintptr_t TexturePackContent = 0x1a0;
         inline constexpr uintptr_t EmissiveMaskContent = 0xd0;
         inline constexpr uintptr_t MetalnessMapContent = 0x100;
         inline constexpr uintptr_t TexturePack = 0x1a0;
         inline constexpr uintptr_t EmissiveTint = 0x1cc;
         inline constexpr uintptr_t ColorMapContent = 0xa0;
         inline constexpr uintptr_t NormalMapContent = 0x130;
         inline constexpr uintptr_t EmissiveStrength = 0x1dc;
         inline constexpr uintptr_t AlphaMode = 0x1d8;
         inline constexpr uintptr_t ResampleMode = 0x1e0;
         inline constexpr uintptr_t SurfaceSlot = 0x1e4;
    }

    namespace HumanoidDescription {
         inline constexpr uintptr_t ClimbAnimation = 0xc0;
         inline constexpr uintptr_t MoodAnimation = 0xf0;
         inline constexpr uintptr_t UseAvatarSettings = 0x13e;
         inline constexpr uintptr_t ResetIncludesBodyParts = 0x13c;
         inline constexpr uintptr_t BodyTypeScale = 0x120;
         inline constexpr uintptr_t StaticFacialAnimation = 0x13d;
         inline constexpr uintptr_t JumpAnimation = 0xe8;
         inline constexpr uintptr_t Pants = 0xf8;
         inline constexpr uintptr_t HeadScale = 0x128;
         inline constexpr uintptr_t AccessoryBlob = 0x150;
         inline constexpr uintptr_t ProportionScale = 0x134;
         inline constexpr uintptr_t DepthScale = 0x124;
         inline constexpr uintptr_t RunAnimation = 0x100;
         inline constexpr uintptr_t WalkAnimation = 0x118;
         inline constexpr uintptr_t SwimAnimation = 0x110;
         inline constexpr uintptr_t Face = 0xc8;
         inline constexpr uintptr_t FallAnimation = 0xd0;
         inline constexpr uintptr_t GraphicTShirt = 0xd8;
         inline constexpr uintptr_t HeightScale = 0x12c;
         inline constexpr uintptr_t IdleAnimation = 0xe0;
         inline constexpr uintptr_t NumberEmotesLoaded = 0x130;
         inline constexpr uintptr_t Shirt = 0x108;
         inline constexpr uintptr_t WidthScale = 0x138;
    }

    namespace AudioSpeechToText {
         inline constexpr uintptr_t EnableVolumeCheck = 0x18a;
         inline constexpr uintptr_t DisableVoiceDetection = 0x189;
         inline constexpr uintptr_t Streaming = 0x18c;
         inline constexpr uintptr_t Text = 0x140;
         inline constexpr uintptr_t DictationEnabled = 0x188;
         inline constexpr uintptr_t UsageType = 0x160;
         inline constexpr uintptr_t VoiceDetected = 0x18d;
         inline constexpr uintptr_t Enabled = 0x18b;
         inline constexpr uintptr_t VoiceDetectedOverride = 0x18e;
         inline constexpr uintptr_t Locale = 0x120;
    }

    namespace ProximityPrompt {
         inline constexpr uintptr_t ClickablePrompt = 0x13d;
         inline constexpr uintptr_t KeyboardKeyCode = 0x12c;
         inline constexpr uintptr_t MaxIndicatorDistance = 0x134;
         inline constexpr uintptr_t Exclusivity = 0x120;
         inline constexpr uintptr_t GamepadKeyCode = 0x124;
         inline constexpr uintptr_t CollisionGroup = 0xb8;
         inline constexpr uintptr_t RootLocalizationTable = 0xf8;
         inline constexpr uintptr_t Enabled = 0x13e;
         inline constexpr uintptr_t AutoLocalize = 0x13c;
         inline constexpr uintptr_t RequiresLineOfSight = 0x13f;
         inline constexpr uintptr_t MaxActivationDistance = 0x130;
         inline constexpr uintptr_t ObjectText = 0xd8;
         inline constexpr uintptr_t HoldDuration = 0x128;
         inline constexpr uintptr_t UIOffset = 0x118;
    }

    namespace RopeConstraint {
         inline constexpr uintptr_t WinchSpeed = 0x16c;
         inline constexpr uintptr_t Thickness = 0x160;
         inline constexpr uintptr_t WinchForce = 0x164;
         inline constexpr uintptr_t WinchResponsiveness = 0x168;
         inline constexpr uintptr_t WinchEnabled = 0x174;
         inline constexpr uintptr_t Length = 0x158;
         inline constexpr uintptr_t Restitution = 0x15c;
         inline constexpr uintptr_t WinchTarget = 0x170;
    }

    namespace AudioReverb {
         inline constexpr uintptr_t DecayRatio = 0x120;
         inline constexpr uintptr_t DryLevel = 0x130;
         inline constexpr uintptr_t ReferenceFrequency = 0x148;
         inline constexpr uintptr_t WetLevel = 0x14c;
         inline constexpr uintptr_t Density = 0x128;
         inline constexpr uintptr_t Diffusion = 0x12c;
         inline constexpr uintptr_t DecayTime = 0x124;
         inline constexpr uintptr_t EarlyDelayTime = 0x134;
         inline constexpr uintptr_t LateDelayTime = 0x13c;
         inline constexpr uintptr_t HighCutFrequency = 0x138;
         inline constexpr uintptr_t LowShelfFrequency = 0x140;
         inline constexpr uintptr_t LowShelfGain = 0x144;
    }

    namespace Keyframe {
         inline constexpr uintptr_t Time = 0xa0;
    }

    namespace SkateboardPlatform {
         inline constexpr uintptr_t StickyWheels = 0x21c;
         inline constexpr uintptr_t Steer = 0x214;
         inline constexpr uintptr_t ControllingHumanoid = 0x200;
         inline constexpr uintptr_t MoveState = 0x210;
         inline constexpr uintptr_t Controller = 0x1f0;
         inline constexpr uintptr_t Throttle = 0x218;
    }

    namespace CylinderHandleAdornment {
         inline constexpr uintptr_t DoubleSided = 0x1a4;
         inline constexpr uintptr_t InnerRadius = 0x198;
         inline constexpr uintptr_t Height = 0x194;
         inline constexpr uintptr_t Angle = 0x190;
         inline constexpr uintptr_t Radius = 0x19c;
         inline constexpr uintptr_t Shading = 0x1a0;
    }

    namespace TestCase {
         inline constexpr uintptr_t TestName = 0x98;
         inline constexpr uintptr_t TestId = 0x78;
    }

    namespace PlayerRole {
         inline constexpr uintptr_t Priority = 0xc4;
         inline constexpr uintptr_t Color = 0xb8;
    }

    namespace TextBox {
         inline constexpr uintptr_t Text = 0xad0;
         inline constexpr uintptr_t RichText = 0xb5e;
         inline constexpr uintptr_t OpenTypeFeatures = 0xaf8;
         inline constexpr uintptr_t TextInputType = 0xb3c;
         inline constexpr uintptr_t ShouldEmitTabEvents = 0xb60;
         inline constexpr uintptr_t FontFace = 0xaf0;
         inline constexpr uintptr_t LocalizationMatchedSourceText = 0xa70;
         inline constexpr uintptr_t TextStrokeColor3 = 0xb18;
         inline constexpr uintptr_t PlaceholderColor3 = 0xb00;
         inline constexpr uintptr_t ShouldEmitReturnEvents = 0xb5f;
         inline constexpr uintptr_t TextFits = 0xb64;
         inline constexpr uintptr_t ShowNativeInput = 0xb62;
         inline constexpr uintptr_t HasFocus = 0xb5a;
         inline constexpr uintptr_t MultiLine = 0xb5c;
         inline constexpr uintptr_t PlaceholderText = 0xab0;
         inline constexpr uintptr_t LocalizedPlaceholderText = 0xa90;
         inline constexpr uintptr_t ClearTextOnFocus = 0xb58;
         inline constexpr uintptr_t ManualFocusRelease = 0xb5b;
         inline constexpr uintptr_t OverlayNativeInput = 0xb5d;
         inline constexpr uintptr_t TextEditable = 0xb63;
         inline constexpr uintptr_t Confidential = 0xb59;
         inline constexpr uintptr_t ContentText = 0xa30;
         inline constexpr uintptr_t LineHeight = 0xb28;
         inline constexpr uintptr_t MaxVisibleGraphemes = 0xb2c;
         inline constexpr uintptr_t ReturnKeyType = 0xb30;
         inline constexpr uintptr_t LocalizationMatchIdentifier = 0xa50;
         inline constexpr uintptr_t TextColor3 = 0xb0c;
         inline constexpr uintptr_t TextDirection = 0xb38;
         inline constexpr uintptr_t TextScaled = 0xb65;
         inline constexpr uintptr_t TextSize = 0xb40;
         inline constexpr uintptr_t ShouldEmitUpAndDownArrowEvents = 0xb61;
    }

    namespace AuroraService {
         inline constexpr uintptr_t RollbackOffset = 0xd4;
         inline constexpr uintptr_t LockStepIdOffset = 0xdd;
         inline constexpr uintptr_t OutOfOrderInputCount = 0xd0;
         inline constexpr uintptr_t BufferFullInputCount = 0xc8;
         inline constexpr uintptr_t IgnoreRotation = 0xdc;
         inline constexpr uintptr_t InputDropRate = 0xcc;
         inline constexpr uintptr_t TooOldInputCount = 0xd8;
    }

    namespace EditableMesh {
         inline constexpr uintptr_t FixedSize = 0xc0;
         inline constexpr uintptr_t MeshData = 0xf8;
         inline constexpr uintptr_t IsReplicatedCopy = 0xc1;
    }

    namespace UIGradient {
         inline constexpr uintptr_t TileMode = 0x138;
         inline constexpr uintptr_t Rotation = 0x130;
         inline constexpr uintptr_t Offset = 0x128;
         inline constexpr uintptr_t Scale = 0x134;
         inline constexpr uintptr_t Transparency = 0xb0;
         inline constexpr uintptr_t Color = 0xf0;
         inline constexpr uintptr_t Enabled = 0x140;
         inline constexpr uintptr_t Type = 0x13c;
    }

    namespace TextChatMessage {
         inline constexpr uintptr_t PrefixTextInternal = 0x140;
         inline constexpr uintptr_t OriginalText = 0x100;
         inline constexpr uintptr_t Text = 0x1e0;
         inline constexpr uintptr_t PresetChatVersion = 0x160;
         inline constexpr uintptr_t TextChannel = 0x280;
         inline constexpr uintptr_t ChatActionType = 0xa0;
         inline constexpr uintptr_t Timestamp = 0x2a0;
         inline constexpr uintptr_t PrefixText = 0x120;
         inline constexpr uintptr_t MessageId = 0xc0;
         inline constexpr uintptr_t IsHistorical = 0x2b6;
         inline constexpr uintptr_t RewrittenTranslation = 0x1c0;
         inline constexpr uintptr_t TextSource = 0x290;
         inline constexpr uintptr_t IsHiddenMessage = 0x2b5;
         inline constexpr uintptr_t WasRewritten = 0x2b8;
         inline constexpr uintptr_t RewrittenText = 0x1a0;
         inline constexpr uintptr_t BubbleChatMessageProperties = 0x260;
         inline constexpr uintptr_t ChatWindowMessageProperties = 0x270;
         inline constexpr uintptr_t Metadata = 0xe0;
         inline constexpr uintptr_t Translation = 0x220;
         inline constexpr uintptr_t TextInternal = 0x200;
         inline constexpr uintptr_t TranslationInternal = 0x240;
         inline constexpr uintptr_t Verified = 0x2b7;
         inline constexpr uintptr_t PresetId = 0x180;
    }

    namespace NavigationMeshConfiguration {
         inline constexpr uintptr_t AgentMaxSlopeAngle = 0xbc;
         inline constexpr uintptr_t AgentHeight = 0xb8;
         inline constexpr uintptr_t AgentRadius = 0xc4;
         inline constexpr uintptr_t AgentMaxStepHeight = 0xc0;
    }

    namespace WorldRoot {
         inline constexpr uintptr_t AutoSimulate = 0x3c4;
         inline constexpr uintptr_t WindDirection = 0x3ac;
         inline constexpr uintptr_t SimulationRate = 0x3bc;
         inline constexpr uintptr_t Wind = 0x3c0;
         inline constexpr uintptr_t GravityDirection = 0x3a0;
         inline constexpr uintptr_t VbPtr = 0xa0;
         inline constexpr uintptr_t RaycastBoundDesc = 0x8ad36b0;
         inline constexpr uintptr_t RaycastBoundFn = 0xb0;
    }

    namespace AlignPosition {
         inline constexpr uintptr_t ReactionForceEnabled = 0x189;
         inline constexpr uintptr_t Responsiveness = 0x184;
         inline constexpr uintptr_t MaxVelocity = 0x17c;
         inline constexpr uintptr_t Position = 0x164;
         inline constexpr uintptr_t Mode = 0x180;
         inline constexpr uintptr_t RigidityEnabled = 0x18a;
         inline constexpr uintptr_t ForceLimitMode = 0x170;
         inline constexpr uintptr_t ForceRelativeTo = 0x174;
         inline constexpr uintptr_t MaxAxesForce = 0x158;
         inline constexpr uintptr_t MaxForce = 0x178;
    }

    namespace TriangleMeshPart {
         inline constexpr uintptr_t UnscaledCofm = 0x214;
         inline constexpr uintptr_t UnscaledVolume = 0x23c;
         inline constexpr uintptr_t PCDRequestId = 0x238;
         inline constexpr uintptr_t UnscaledVolInertiaOffDiags = 0x22c;
         inline constexpr uintptr_t MeshSize = 0x208;
         inline constexpr uintptr_t PhysicalConfigData = 0x1c0;
         inline constexpr uintptr_t UnscaledVolInertiaDiags = 0x220;
         inline constexpr uintptr_t InertiaMigrated = 0x240;
    }

    namespace UIScale {
         inline constexpr uintptr_t Scale = 0xb0;
    }

    namespace LodDataEntity {
         inline constexpr uintptr_t EntityScale = 0x12c;
         inline constexpr uintptr_t TranscoderStatus = 0x144;
         inline constexpr uintptr_t EntityLodEnabled = 0x148;
         inline constexpr uintptr_t SlimReplicationTimestampSec = 0xe8;
         inline constexpr uintptr_t EntitySource = 0xc0;
         inline constexpr uintptr_t IsSlimEnabled = 0x14a;
         inline constexpr uintptr_t EntityPosition = 0xf0;
         inline constexpr uintptr_t EntityModelSize = 0x120;
         inline constexpr uintptr_t SlimAnimationSource = 0xd0;
         inline constexpr uintptr_t EntityVisible = 0x149;
         inline constexpr uintptr_t TranscoderFailureReason = 0xa0;
         inline constexpr uintptr_t NormalizationScale = 0x138;
    }

    namespace PathfindingModifier {
         inline constexpr uintptr_t Label = 0xa0;
         inline constexpr uintptr_t PassThrough = 0xc0;
    }

    namespace AudioDeviceInput {
         inline constexpr uintptr_t Active = 0x160;
         inline constexpr uintptr_t Muted = 0x164;
         inline constexpr uintptr_t Player = 0x148;
         inline constexpr uintptr_t MutedByLocalUser = 0x165;
         inline constexpr uintptr_t NoiseSuppression = 0x166;
         inline constexpr uintptr_t Volume = 0x15c;
         inline constexpr uintptr_t AccessType = 0x158;
    }

    namespace RodConstraint {
         inline constexpr uintptr_t LimitAngle1 = 0x160;
         inline constexpr uintptr_t Length = 0x158;
         inline constexpr uintptr_t LimitAngle0 = 0x15c;
         inline constexpr uintptr_t Thickness = 0x164;
         inline constexpr uintptr_t LimitsEnabled = 0x168;
    }

    namespace FluidForceSensor {
         inline constexpr uintptr_t CenterOfPressure = 0x258;
         inline constexpr uintptr_t Force = 0x264;
         inline constexpr uintptr_t Torque = 0x270;
         inline constexpr uintptr_t BuoyancyForce = 0x240;
         inline constexpr uintptr_t BuoyancyTorque = 0x24c;
    }

    namespace AudioCompressor {
         inline constexpr uintptr_t Threshold = 0x130;
         inline constexpr uintptr_t Attack = 0x120;
         inline constexpr uintptr_t Bypass = 0x134;
         inline constexpr uintptr_t MakeupGain = 0x124;
         inline constexpr uintptr_t Ratio = 0x128;
         inline constexpr uintptr_t Release = 0x12c;
    }

    namespace Stats {
         inline constexpr uintptr_t SceneTriangleCount = 0x1f4;
         inline constexpr uintptr_t FrameTime = 0x1e8;
         inline constexpr uintptr_t RenderCPUFrameTime = 0x1ec;
         inline constexpr uintptr_t RenderGPUFrameTime = 0x1f0;
    }

    namespace NavigationLink {
         inline constexpr uintptr_t EndAttachment = 0xd8;
         inline constexpr uintptr_t StartAttachment = 0xe8;
         inline constexpr uintptr_t TraversalType = 0xb8;
         inline constexpr uintptr_t Bidirectional = 0xf8;
    }

    namespace AvatarCollisionRules {
         inline constexpr uintptr_t LegacyCollisionMode = 0xb4;
         inline constexpr uintptr_t TouchAndQueryDetectionMode = 0xb8;
         inline constexpr uintptr_t BodyPartsCollidableOnDeath = 0xbc;
         inline constexpr uintptr_t HitboxSize = 0x98;
         inline constexpr uintptr_t SingleColliderSize = 0xa4;
         inline constexpr uintptr_t CollisionMode = 0xb0;
         inline constexpr uintptr_t HitAndTouchDetectionMode = 0xb8;
    }

    namespace FollowTwistBoneBehavior {
         inline constexpr uintptr_t StartBone = 0xc0;
         inline constexpr uintptr_t Driver = 0xa0;
         inline constexpr uintptr_t AxisMode = 0xd4;
         inline constexpr uintptr_t Axis = 0xd0;
         inline constexpr uintptr_t EndBone = 0xb0;
         inline constexpr uintptr_t Weight = 0xd8;
         inline constexpr uintptr_t CounterRotate = 0xdc;
    }

    namespace JointInstance {
         inline constexpr uintptr_t Enabled = 0xa0;
         inline constexpr uintptr_t Part0 = 0x100;
         inline constexpr uintptr_t Part1 = 0x110;
         inline constexpr uintptr_t C0 = 0x168;
         inline constexpr uintptr_t C1 = 0x168;
         inline constexpr uintptr_t part1 = 0x110;
    }

    namespace BaseCoreGuiConfiguration {
         inline constexpr uintptr_t Enabled = 0x98;
    }

    namespace NavigationModifier {
         inline constexpr uintptr_t Mode = 0xbc;
         inline constexpr uintptr_t ClearanceScale = 0xb8;
    }

    namespace ParticleEmitter2D {
         inline constexpr uintptr_t FlipbookBlendFrames = 0x5a2;
         inline constexpr uintptr_t WarpContent = 0x4c8;
         inline constexpr uintptr_t DetailRotSpeed = 0x510;
         inline constexpr uintptr_t Lifetime = 0x538;
         inline constexpr uintptr_t DetailEnabled = 0x5a0;
         inline constexpr uintptr_t LockedToParent = 0x5a4;
         inline constexpr uintptr_t LightInfluence = 0x58c;
         inline constexpr uintptr_t ZIndex = 0x59c;
         inline constexpr uintptr_t Blend = 0x568;
         inline constexpr uintptr_t RotSpeed = 0x540;
         inline constexpr uintptr_t TimeScale = 0x598;
         inline constexpr uintptr_t DetailContent = 0x468;
         inline constexpr uintptr_t WarpEnabled = 0x5a5;
         inline constexpr uintptr_t FlipbookLayout = 0x57c;
         inline constexpr uintptr_t FlipbookMode = 0x580;
         inline constexpr uintptr_t WarpRotSpeed = 0x558;
         inline constexpr uintptr_t DetailRotation = 0x518;
         inline constexpr uintptr_t FlipbookSizeY = 0x588;
         inline constexpr uintptr_t Enabled = 0x5a1;
         inline constexpr uintptr_t Rate = 0x590;
         inline constexpr uintptr_t Speed = 0x550;
         inline constexpr uintptr_t Acceleration = 0x508;
         inline constexpr uintptr_t Drag = 0x570;
         inline constexpr uintptr_t EmissionAngle = 0x574;
         inline constexpr uintptr_t SpreadAngle = 0x594;
         inline constexpr uintptr_t EmissionMode = 0x578;
         inline constexpr uintptr_t EmissionOffset = 0x520;
         inline constexpr uintptr_t EmissionSpread = 0x528;
         inline constexpr uintptr_t Rotation = 0x548;
         inline constexpr uintptr_t Brightness = 0x56c;
         inline constexpr uintptr_t TextureContent = 0x498;
         inline constexpr uintptr_t WarpRotation = 0x560;
         inline constexpr uintptr_t FlipbookFramerate = 0x530;
         inline constexpr uintptr_t FlipbookStartRandom = 0x5a3;
         inline constexpr uintptr_t FlipbookSizeX = 0x584;
    }

    namespace Light {
         inline constexpr uintptr_t Brightness = 0xb4;
         inline constexpr uintptr_t Color = 0xa8;
         inline constexpr uintptr_t Enabled = 0xb8;
         inline constexpr uintptr_t Shadows = 0xb9;
    }

    namespace ScrollingFrame {
         inline constexpr uintptr_t DraggingScrollBar = 0x758;
         inline constexpr uintptr_t CanvasSize = 0x6f8;
         inline constexpr uintptr_t SmoothScroll = 0x77d;
         inline constexpr uintptr_t MidImageContent = 0x698;
         inline constexpr uintptr_t TopImageContent = 0x6c8;
         inline constexpr uintptr_t CanvasPosition = 0x73c;
         inline constexpr uintptr_t BottomImageContent = 0x668;
         inline constexpr uintptr_t ScrollRate = 0x76c;
    }

    namespace VectorForce {
         inline constexpr uintptr_t Force = 0x158;
         inline constexpr uintptr_t ApplyAtCenterOfMass = 0x168;
         inline constexpr uintptr_t RelativeTo = 0x164;
    }

    namespace ChatWindowConfiguration {
         inline constexpr uintptr_t Enabled = 0x108;
         inline constexpr uintptr_t WidthScale = 0x104;
         inline constexpr uintptr_t AbsoluteSizeWrite = 0xec;
         inline constexpr uintptr_t TextChannelDisplayMode = 0xfc;
         inline constexpr uintptr_t TextColor3 = 0xcc;
         inline constexpr uintptr_t BackgroundTransparency = 0xa0;
         inline constexpr uintptr_t HeightScale = 0xf4;
         inline constexpr uintptr_t AbsoluteSize = 0xec;
         inline constexpr uintptr_t TextSize = 0xb0;
         inline constexpr uintptr_t VerticalAlignment = 0x100;
         inline constexpr uintptr_t AbsolutePosition = 0xe4;
         inline constexpr uintptr_t AbsolutePositionWrite = 0xe4;
         inline constexpr uintptr_t BackgroundColor3 = 0xc0;
         inline constexpr uintptr_t TextStrokeColor3 = 0xd8;
    }

    namespace RigidConstraint {
         inline constexpr uintptr_t EnableSkinning = 0x150;
    }

    namespace BodyAngularVelocity {
         inline constexpr uintptr_t AngularVelocity = 0x270;
         inline constexpr uintptr_t P = 0x288;
         inline constexpr uintptr_t MaxTorque = 0x27c;
         inline constexpr uintptr_t maxTorque = 0x27c;
         inline constexpr uintptr_t angularvelocity = 0x270;
    }

    namespace SoundService {
         inline constexpr uintptr_t OcclusionEnabled = 0x163;
         inline constexpr uintptr_t IsNewExpForAudioApiByDefault = 0x162;
         inline constexpr uintptr_t ListenerObject = 0xd0;
         inline constexpr uintptr_t DefaultListenerLocation = 0x148;
         inline constexpr uintptr_t ListenerType = 0x154;
         inline constexpr uintptr_t ListenerCFrame = 0x108;
         inline constexpr uintptr_t RespectFilteringEnabled = 0x164;
         inline constexpr uintptr_t RolloffScale = 0x158;
         inline constexpr uintptr_t DopplerScale = 0x150;
         inline constexpr uintptr_t DistanceFactor = 0x14c;
         inline constexpr uintptr_t AmbientReverb = 0x138;
         inline constexpr uintptr_t AcousticSimulationEnabled = 0x160;
         inline constexpr uintptr_t ReverbEnabled = 0x165;
         inline constexpr uintptr_t DiffractionEnabled = 0x161;
         inline constexpr uintptr_t CharacterSoundsUseNewApi = 0x140;
         inline constexpr uintptr_t VolumetricAudio = 0x15c;
         inline constexpr uintptr_t AudioApiByDefault = 0x13c;
    }

    namespace SpringConstraint {
         inline constexpr uintptr_t FreeLength = 0x160;
         inline constexpr uintptr_t Stiffness = 0x174;
         inline constexpr uintptr_t MinLength = 0x16c;
         inline constexpr uintptr_t LimitsEnabled = 0x17c;
         inline constexpr uintptr_t Coils = 0x158;
         inline constexpr uintptr_t Damping = 0x15c;
         inline constexpr uintptr_t MaxForce = 0x164;
         inline constexpr uintptr_t MaxLength = 0x168;
         inline constexpr uintptr_t Radius = 0x170;
         inline constexpr uintptr_t Thickness = 0x178;
    }

    namespace ScreenGui {
         inline constexpr uintptr_t SafeAreaCompatibility = 0x50c;
         inline constexpr uintptr_t ScreenInsets = 0x510;
         inline constexpr uintptr_t ClipToDeviceSafeArea = 0x514;
         inline constexpr uintptr_t DisplayOrder = 0x508;
         inline constexpr uintptr_t OnTopOfCoreBlur = 0x516;
         inline constexpr uintptr_t IgnoresTitleBarReservation = 0x515;
    }

    namespace ThirdPartyUserService {
         inline constexpr uintptr_t FriendCommunicationRestrictionStatus = 0xa8;
         inline constexpr uintptr_t VoiceChatRestrictionStatus = 0xac;
         inline constexpr uintptr_t HasActiveUser = 0xb0;
    }

    namespace WorldModel {
         inline constexpr uintptr_t UseWorkspaceCollisionGroups = 0x498;
    }

    namespace TestService {
         inline constexpr uintptr_t NumberOfPlayers = 0xec;
         inline constexpr uintptr_t ThrottlePhysicsToRealtime = 0xfc;
         inline constexpr uintptr_t Is30FpsThrottleEnabled = 0xfc;
         inline constexpr uintptr_t TestCount = 0xf0;
         inline constexpr uintptr_t AutoRuns = 0xf8;
         inline constexpr uintptr_t WarnCount = 0xf4;
         inline constexpr uintptr_t ErrorCount = 0xe8;
    }

    namespace GuiBase2d {
         inline constexpr uintptr_t SelectionBehaviorLeft = 0x10c;
         inline constexpr uintptr_t IsNotOccluded = 0x11d;
         inline constexpr uintptr_t TotalGroupScale = 0x118;
         inline constexpr uintptr_t AbsoluteSize = 0xfc;
         inline constexpr uintptr_t RootLocalizationTable = 0xc0;
         inline constexpr uintptr_t AutoLocalize = 0x11c;
         inline constexpr uintptr_t AbsolutePosition = 0xf4;
         inline constexpr uintptr_t AbsoluteRotation = 0xd0;
         inline constexpr uintptr_t ReplicatedInsertionOrder = 0x104;
         inline constexpr uintptr_t SelectionBehaviorDown = 0x108;
         inline constexpr uintptr_t SelectionBehaviorRight = 0x110;
         inline constexpr uintptr_t SelectionBehaviorUp = 0x114;
         inline constexpr uintptr_t SelectionGroup = 0x11e;
         inline constexpr uintptr_t Localize = 0x104;
    }

    namespace UIAspectRatioConstraint {
         inline constexpr uintptr_t AspectRatio = 0xb8;
         inline constexpr uintptr_t AspectType = 0xbc;
         inline constexpr uintptr_t DominantAxis = 0xc0;
    }

    namespace HapticEffect {
         inline constexpr uintptr_t Looped = 0xd4;
         inline constexpr uintptr_t Radius = 0xcc;
         inline constexpr uintptr_t Position = 0xc0;
         inline constexpr uintptr_t Type = 0xd0;
    }

    namespace PartAdornment {
         inline constexpr uintptr_t Adornee = 0xd8;
    }

    namespace SurfaceGuiBase {
         inline constexpr uintptr_t Adornee = 0x508;
         inline constexpr uintptr_t Active = 0x51c;
         inline constexpr uintptr_t Face = 0x518;
    }

    namespace NavigationGenerator {
         inline constexpr uintptr_t Radius = 0xcc;
         inline constexpr uintptr_t GenerationScope = 0xc8;
    }

    namespace UIListLayout {
         inline constexpr uintptr_t VerticalPadding = 0x150;
         inline constexpr uintptr_t VerticalFlex = 0x160;
         inline constexpr uintptr_t Wraps = 0x164;
         inline constexpr uintptr_t HorizontalFlex = 0x158;
         inline constexpr uintptr_t HorizontalPadding = 0x148;
         inline constexpr uintptr_t ItemLineAlignment = 0x15c;
    }

    namespace AnimationPlayer {
         inline constexpr uintptr_t Loop = 0x144;
         inline constexpr uintptr_t IsActive = 0x142;
         inline constexpr uintptr_t Speed = 0x13c;
         inline constexpr uintptr_t CurrentFrame = 0x138;
         inline constexpr uintptr_t TimePosition = 0x130;
         inline constexpr uintptr_t Enabled = 0x141;
         inline constexpr uintptr_t AutoPlay = 0x140;
    }

    namespace ParabolaAdornment {
         inline constexpr uintptr_t Range = 0xf4;
         inline constexpr uintptr_t Thickness = 0xf8;
         inline constexpr uintptr_t A = 0xe8;
         inline constexpr uintptr_t B = 0xec;
         inline constexpr uintptr_t C = 0xf0;
    }

    namespace CompositeValueCurve {
         inline constexpr uintptr_t CurveType = 0x98;
    }

    namespace RolloutValidation {
         inline constexpr uintptr_t FirstSharedString = 0x1b8;
         inline constexpr uintptr_t ThirdSharedString = 0x1c8;
         inline constexpr uintptr_t FirstSharedExpectedValue = 0xd8;
         inline constexpr uintptr_t ThirdBinaryExpectedValue = 0x158;
         inline constexpr uintptr_t CreationVersion = 0x1d8;
         inline constexpr uintptr_t GenerationStrategy = 0x1dc;
         inline constexpr uintptr_t FirstBinaryString = 0xb8;
         inline constexpr uintptr_t SecondBinaryString = 0x118;
         inline constexpr uintptr_t AdditionalFluffOne = 0x1d0;
         inline constexpr uintptr_t SecondSharedString = 0x1c0;
         inline constexpr uintptr_t AdditionalFluffTwo = 0x390;
         inline constexpr uintptr_t AdditionalFluffThree = 0x1d4;
         inline constexpr uintptr_t ThirdBinaryString = 0x178;
         inline constexpr uintptr_t SecondBinaryExpectedValue = 0xf8;
         inline constexpr uintptr_t SecondSharedExpectedValue = 0x138;
         inline constexpr uintptr_t ThirdSharedExpectedValue = 0x198;
    }

    namespace VRService {
         inline constexpr uintptr_t DidPointerHit = 0x11d;
         inline constexpr uintptr_t VRDeviceName = 0xb0;
         inline constexpr uintptr_t PointerHitCFrame = 0xd0;
         inline constexpr uintptr_t FadeOutViewOnCollision = 0x11e;
         inline constexpr uintptr_t PresentationMode = 0x110;
         inline constexpr uintptr_t VRDeviceAvailable = 0x120;
         inline constexpr uintptr_t LaserPointer = 0x10c;
         inline constexpr uintptr_t VREnabled = 0x121;
         inline constexpr uintptr_t VRSessionActive = 0x122;
         inline constexpr uintptr_t AutomaticScaling = 0x100;
         inline constexpr uintptr_t AvatarGestures = 0x11c;
         inline constexpr uintptr_t ControllerModels = 0x104;
         inline constexpr uintptr_t QuestDisplayRefreshRate = 0x114;
         inline constexpr uintptr_t QuestASWState = 0x11f;
    }

    namespace DialogChoice {
         inline constexpr uintptr_t GoodbyeDialog = 0xa0;
         inline constexpr uintptr_t UserDialog = 0xe0;
         inline constexpr uintptr_t GoodbyeChoiceActive = 0x100;
         inline constexpr uintptr_t ResponseDialog = 0xc0;
    }

    namespace TextSource {
         inline constexpr uintptr_t UserIdReplicated = 0xd8;
         inline constexpr uintptr_t Username = 0xb8;
         inline constexpr uintptr_t UserId = 0xd8;
         inline constexpr uintptr_t CanSend = 0xe0;
    }

    namespace BackpackItem {
         inline constexpr uintptr_t TextureId = 0x358;
         inline constexpr uintptr_t TextureContent = 0x358;
    }

    namespace AvatarEffectDescription {
         inline constexpr uintptr_t AssetId = 0x98;
         inline constexpr uintptr_t EffectType = 0xa0;
    }

    namespace AudioSearchParams {
         inline constexpr uintptr_t Tag = 0x100;
         inline constexpr uintptr_t Album = 0xa0;
         inline constexpr uintptr_t SortType = 0x150;
         inline constexpr uintptr_t MaxPageSize = 0x148;
         inline constexpr uintptr_t SearchKeyword = 0xe0;
         inline constexpr uintptr_t MinDuration = 0x14c;
         inline constexpr uintptr_t AudioSubType = 0x140;
         inline constexpr uintptr_t Artist = 0xc0;
         inline constexpr uintptr_t MaxDuration = 0x144;
         inline constexpr uintptr_t Title = 0x120;
         inline constexpr uintptr_t AudioSubtype = 0x140;
    }

    namespace UserInputService {
         inline constexpr uintptr_t RightBarSize = 0xc0;
         inline constexpr uintptr_t TouchScreenEnabled = 0xdb;
         inline constexpr uintptr_t NavBarSize = 0xb8;
         inline constexpr uintptr_t BottomBarSize = 0xb0;
         inline constexpr uintptr_t StatusBarSize = 0xc8;
         inline constexpr uintptr_t PreferredInput = 0xd0;
         inline constexpr uintptr_t LegacyInputEventsEnabled = 0xd8;
    }

    namespace BodyVelocity {
         inline constexpr uintptr_t MaxForce = 0x270;
         inline constexpr uintptr_t maxForce = 0x270;
         inline constexpr uintptr_t velocity = 0x27c;
         inline constexpr uintptr_t Velocity = 0x27c;
         inline constexpr uintptr_t P = 0x288;
    }

    namespace Packages {
         inline constexpr uintptr_t OverridesRecalculated = 0xb1;
         inline constexpr uintptr_t ShellPackagesCount = 0xa8;
         inline constexpr uintptr_t SkippedInstancesCount = 0xac;
         inline constexpr uintptr_t IsDehydrated = 0xb0;
    }

    namespace BodyColors {
         inline constexpr uintptr_t RightArmColor3 = 0xdc;
         inline constexpr uintptr_t LeftArmColor3 = 0xbc;
         inline constexpr uintptr_t RightArmColor = 0xd8;
         inline constexpr uintptr_t HeadColor3 = 0xac;
         inline constexpr uintptr_t RightLegColor3 = 0xec;
         inline constexpr uintptr_t TorsoColor = 0xf8;
         inline constexpr uintptr_t LeftLegColor3 = 0xcc;
         inline constexpr uintptr_t HeadColor = 0xa8;
         inline constexpr uintptr_t RightLegColor = 0xe8;
         inline constexpr uintptr_t LeftArmColor = 0xb8;
         inline constexpr uintptr_t LeftLegColor = 0xc8;
         inline constexpr uintptr_t TorsoColor3 = 0xfc;
    }

    namespace WrapLayer {
         inline constexpr uintptr_t Puffiness = 0x428;
         inline constexpr uintptr_t Color = 0x3f8;
         inline constexpr uintptr_t BindOffset = 0x398;
         inline constexpr uintptr_t ReferenceMeshContent = 0x2d8;
         inline constexpr uintptr_t ReferenceOrigin = 0x3c8;
         inline constexpr uintptr_t Order = 0x424;
         inline constexpr uintptr_t NonUniformScaleContent = 0x2a8;
         inline constexpr uintptr_t ReferenceOriginWorld = 0x3c8;
         inline constexpr uintptr_t Offset = 0x410;
         inline constexpr uintptr_t ShrinkFactor = 0x42c;
         inline constexpr uintptr_t TemporaryReferenceId = 0x348;
         inline constexpr uintptr_t Enabled = 0x434;
         inline constexpr uintptr_t ReferenceMeshId = 0x2e8;
         inline constexpr uintptr_t TemporaryReferenceMeshContent = 0x348;
         inline constexpr uintptr_t AutoSkin = 0x41c;
         inline constexpr uintptr_t DebugMode = 0x420;
         inline constexpr uintptr_t MaxSize = 0x404;
         inline constexpr uintptr_t RotateUniformScaleContent = 0x308;
         inline constexpr uintptr_t UniformScaleContent = 0x368;
         inline constexpr uintptr_t TargetShaping = 0x430;
    }

    namespace UIBlur {
         inline constexpr uintptr_t Enabled = 0xc4;
         inline constexpr uintptr_t Strength = 0xbc;
         inline constexpr uintptr_t Color = 0xb0;
         inline constexpr uintptr_t Transparency = 0xc0;
    }

    namespace AudioEcho {
         inline constexpr uintptr_t DryLevel = 0x124;
         inline constexpr uintptr_t Feedback = 0x128;
         inline constexpr uintptr_t DelayTime = 0x120;
         inline constexpr uintptr_t WetLevel = 0x130;
         inline constexpr uintptr_t RampTime = 0x12c;
         inline constexpr uintptr_t Bypass = 0x134;
    }

    namespace AudioListener {
         inline constexpr uintptr_t DiffractionEnabled = 0x148;
         inline constexpr uintptr_t SimulationFidelity = 0x158;
         inline constexpr uintptr_t ReverbEnabled = 0x154;
         inline constexpr uintptr_t AudioInteractionGroup = 0x138;
         inline constexpr uintptr_t PositionType = 0x150;
         inline constexpr uintptr_t PositionInstance = 0x120;
         inline constexpr uintptr_t AcousticSimulationEnabled = 0x15c;
         inline constexpr uintptr_t OcclusionEnabled = 0x14c;
    }

    namespace Dialog {
         inline constexpr uintptr_t TriggerDistance = 0xf4;
         inline constexpr uintptr_t ConversationDistance = 0xe8;
         inline constexpr uintptr_t GoodbyeChoiceActive = 0xf8;
         inline constexpr uintptr_t InitialPrompt = 0xb8;
         inline constexpr uintptr_t TriggerOffset = 0xd8;
         inline constexpr uintptr_t BehaviorType = 0xe4;
         inline constexpr uintptr_t Purpose = 0xec;
         inline constexpr uintptr_t Tone = 0xf0;
    }

    namespace BevelMesh {
         inline constexpr uintptr_t Bevel = 0xc8;
         inline constexpr uintptr_t Bulge = 0xd0;
    }

    namespace AudioTremolo {
         inline constexpr uintptr_t Depth = 0x120;
         inline constexpr uintptr_t Duty = 0x124;
         inline constexpr uintptr_t Square = 0x134;
         inline constexpr uintptr_t Frequency = 0x128;
         inline constexpr uintptr_t Shape = 0x12c;
         inline constexpr uintptr_t Skew = 0x130;
         inline constexpr uintptr_t Bypass = 0x138;
    }

    namespace FeatureMatchingTable {
         inline constexpr uintptr_t SchemaName = 0xa0;
         inline constexpr uintptr_t Data = 0xc0;
    }

    namespace Explosion {
         inline constexpr uintptr_t TimeScale = 0xf8;
         inline constexpr uintptr_t ExplosionType = 0xf0;
         inline constexpr uintptr_t LocalTransparencyModifier = 0xf4;
         inline constexpr uintptr_t BlastPressure = 0xe4;
         inline constexpr uintptr_t BlastRadius = 0xe8;
         inline constexpr uintptr_t DestroyJointRadiusPercent = 0xec;
         inline constexpr uintptr_t Visible = 0xfc;
    }

    namespace EditableImage {
         inline constexpr uintptr_t IsReplicatedCopy = 0xc0;
         inline constexpr uintptr_t Size = 0xec;
    }

    namespace ScreenshotHud {
         inline constexpr uintptr_t CameraButtonPosition = 0xc8;
         inline constexpr uintptr_t HideCoreGuiForCaptures = 0xee;
         inline constexpr uintptr_t ExperienceNameOverlayEnabled = 0xed;
         inline constexpr uintptr_t OverlayFont = 0xe8;
         inline constexpr uintptr_t CloseButtonPosition = 0xd8;
         inline constexpr uintptr_t CameraButtonIcon = 0xa8;
         inline constexpr uintptr_t Visible = 0xf1;
         inline constexpr uintptr_t CloseWhenScreenshotTaken = 0xec;
         inline constexpr uintptr_t HidePlayerGuiForCaptures = 0xef;
         inline constexpr uintptr_t UsernameOverlayEnabled = 0xf0;
    }

    namespace PartOperation {
         inline constexpr uintptr_t ComponentIndex = 0x3a8;
         inline constexpr uintptr_t DCDPropertyData = 0x350;
         inline constexpr uintptr_t Content = 0x310;
         inline constexpr uintptr_t MeshData2 = 0x3a0;
         inline constexpr uintptr_t AssetId = 0x310;
         inline constexpr uintptr_t UsePartColor = 0x3bd;
         inline constexpr uintptr_t ChildData = 0x330;
         inline constexpr uintptr_t ChildData2 = 0x390;
         inline constexpr uintptr_t MeshData = 0x368;
         inline constexpr uintptr_t SmoothingAngle = 0x3b4;
         inline constexpr uintptr_t OffCentered = 0x3bc;
         inline constexpr uintptr_t FormFactor = 0x3ac;
         inline constexpr uintptr_t RenderFidelity = 0x3b0;
    }

    namespace AudioChannelSplitter {
         inline constexpr uintptr_t Layout = 0x120;
    }

    namespace SelectionPointLasso {
         inline constexpr uintptr_t Point = 0xf0;
    }

    namespace AirController {
         inline constexpr uintptr_t MaintainAngularMomentum = 0xe8;
         inline constexpr uintptr_t TurnSpeedFactor = 0xe4;
         inline constexpr uintptr_t BalanceMaxTorque = 0xd4;
         inline constexpr uintptr_t MaintainLinearMomentum = 0xe9;
         inline constexpr uintptr_t BalanceSpeed = 0xd8;
         inline constexpr uintptr_t LinearImpulse = 0xc8;
         inline constexpr uintptr_t MoveMaxForce = 0xdc;
         inline constexpr uintptr_t TurnMaxTorque = 0xe0;
    }

    namespace VideoFrame {
         inline constexpr uintptr_t VideoContent = 0x668;
         inline constexpr uintptr_t PlayingReplicating = 0x6e1;
         inline constexpr uintptr_t MaximumResolution = 0x6cc;
         inline constexpr uintptr_t RollOffMinDistance = 0x6d4;
         inline constexpr uintptr_t RollOffMaxDistance = 0x6d0;
         inline constexpr uintptr_t IsLoaded = 0x10e9;
         inline constexpr uintptr_t Looped = 0x6e0;
         inline constexpr uintptr_t Playing = 0x6e1;
         inline constexpr uintptr_t Volume = 0x6dc;
         inline constexpr uintptr_t RollOffMode = 0x6d8;
         inline constexpr uintptr_t InternalVideoUsage = 0x6c8;
         inline constexpr uintptr_t InternalVideoUsageLabel = 0x698;
    }

    namespace ControllerManager {
         inline constexpr uintptr_t ActiveController = 0x1b8;
         inline constexpr uintptr_t GroundSensor = 0x1d8;
         inline constexpr uintptr_t ClimbSensor = 0x1c8;
         inline constexpr uintptr_t FacingDirection = 0x1f8;
         inline constexpr uintptr_t BaseMoveSpeed = 0x21c;
         inline constexpr uintptr_t BaseTurnSpeed = 0x220;
         inline constexpr uintptr_t MovingDirection = 0x204;
         inline constexpr uintptr_t UpDirection = 0x210;
         inline constexpr uintptr_t RootPart = 0x1e8;
    }

    namespace AudioFlanger {
         inline constexpr uintptr_t Rate = 0x128;
         inline constexpr uintptr_t Bypass = 0x12c;
         inline constexpr uintptr_t Mix = 0x124;
         inline constexpr uintptr_t Depth = 0x120;
    }

    namespace TorsionSpringConstraint {
         inline constexpr uintptr_t LimitsEnabled = 0x174;
         inline constexpr uintptr_t MaxTorque = 0x164;
         inline constexpr uintptr_t Coils = 0x158;
         inline constexpr uintptr_t MaxAngle = 0x160;
         inline constexpr uintptr_t LimitEnabled = 0x174;
         inline constexpr uintptr_t Damping = 0x15c;
         inline constexpr uintptr_t Stiffness = 0x170;
         inline constexpr uintptr_t Radius = 0x168;
         inline constexpr uintptr_t Restitution = 0x16c;
    }

    namespace NoCollisionConstraint {
         inline constexpr uintptr_t Part1 = 0xb0;
         inline constexpr uintptr_t Enabled = 0xc0;
         inline constexpr uintptr_t Part0 = 0xa0;
    }

    namespace CanvasGroup {
         inline constexpr uintptr_t ResolutionScale = 0x670;
    }

    namespace LocalizationService {
         inline constexpr uintptr_t SystemLocaleId = 0x308;
         inline constexpr uintptr_t IsImageCaptureEnabled = 0x120;
         inline constexpr uintptr_t ShouldUseImageLocalizationTable = 0x122;
         inline constexpr uintptr_t ForcePlayModeGameLocaleId = 0xb0;
         inline constexpr uintptr_t GameSourceLanguageId = 0xf0;
         inline constexpr uintptr_t ForcePlayModeRobloxLocaleId = 0xd0;
         inline constexpr uintptr_t ShouldUseCloudTable = 0x121;
         inline constexpr uintptr_t RobloxLocaleId = 0x258;
         inline constexpr uintptr_t LocaleManifest = 0x370;
         inline constexpr uintptr_t RobloxForcePlayModeGameLocaleId = 0xb0;
         inline constexpr uintptr_t RobloxForcePlayModeRobloxLocaleId = 0xd0;
    }

    namespace TextChannel {
         inline constexpr uintptr_t DirectChatRequester = 0x98;
         inline constexpr uintptr_t AddPlayersOnJoin = 0xa8;
    }

    namespace TeleportAsyncResult {
         inline constexpr uintptr_t ReservedServerAccessCode = 0xb8;
    }

    namespace FlagStand {
         inline constexpr uintptr_t TeamColor = 0x1c8;
    }

    namespace UIGridLayout {
         inline constexpr uintptr_t CellSize = 0x158;
         inline constexpr uintptr_t StartCorner = 0x17c;
         inline constexpr uintptr_t FillDirectionMaxCells = 0x178;
         inline constexpr uintptr_t CellPadding = 0x148;
    }

    namespace ModuleScript {
         inline constexpr uintptr_t Confidential = 0x160;
         inline constexpr uintptr_t LinkedSource = 0xf0;
         inline constexpr uintptr_t Source = 0x118;
    }

    namespace GuiBase3d {
         inline constexpr uintptr_t Transparency = 0xcc;
         inline constexpr uintptr_t Visible = 0xd0;
         inline constexpr uintptr_t Color3 = 0xc0;
    }

    namespace AccessoryDescription {
         inline constexpr uintptr_t Puffiness = 0xdc;
         inline constexpr uintptr_t Order = 0xd8;
         inline constexpr uintptr_t Rotation = 0xbc;
         inline constexpr uintptr_t AccessoryType = 0xd4;
         inline constexpr uintptr_t Scale = 0xc8;
         inline constexpr uintptr_t Instance = 0x98;
         inline constexpr uintptr_t AssetId = 0xa8;
         inline constexpr uintptr_t IsLayered = 0xe0;
         inline constexpr uintptr_t Position = 0xb0;
    }

    namespace Chat {
         inline constexpr uintptr_t IsAutoMigrated = 0x119;
         inline constexpr uintptr_t BubbleChatEnabled = 0x118;
         inline constexpr uintptr_t LoadDefaultChat = 0x11a;
    }

    namespace EulerRotationCurve {
         inline constexpr uintptr_t RotationOrder = 0x98;
    }

    namespace BodyThrust {
         inline constexpr uintptr_t Force = 0x268;
         inline constexpr uintptr_t Location = 0x274;
         inline constexpr uintptr_t force = 0x268;
         inline constexpr uintptr_t location = 0x274;
    }

    namespace SelectionSphere {
         inline constexpr uintptr_t SurfaceColor3 = 0xf0;
         inline constexpr uintptr_t SurfaceTransparency = 0xfc;
    }

    namespace PyramidHandleAdornment {
         inline constexpr uintptr_t Sides = 0x198;
         inline constexpr uintptr_t Height = 0x190;
         inline constexpr uintptr_t Size = 0x19c;
         inline constexpr uintptr_t Shading = 0x194;
         inline constexpr uintptr_t DoubleSided = 0x1a0;
    }

    namespace Smoke {
         inline constexpr uintptr_t Size = 0xbc;
         inline constexpr uintptr_t Enabled = 0xc0;
         inline constexpr uintptr_t size_xml = 0xbc;
         inline constexpr uintptr_t Opacity = 0xb4;
         inline constexpr uintptr_t Color = 0xa0;
         inline constexpr uintptr_t RiseVelocity = 0xb8;
         inline constexpr uintptr_t TimeScale = 0xb0;
         inline constexpr uintptr_t opacity_xml = 0xb4;
         inline constexpr uintptr_t riseVelocity_xml = 0xb8;
         inline constexpr uintptr_t LocalTransparencyModifier = 0xac;
    }

    namespace ChatInputBarConfiguration {
         inline constexpr uintptr_t TargetTextChannel = 0xa0;
         inline constexpr uintptr_t AbsoluteSize = 0x118;
         inline constexpr uintptr_t TextStrokeTransparency = 0xd8;
         inline constexpr uintptr_t IsFocusedWrite = 0x126;
         inline constexpr uintptr_t TextColor3 = 0xf8;
         inline constexpr uintptr_t TextSize = 0xd0;
         inline constexpr uintptr_t IsFocused = 0x126;
         inline constexpr uintptr_t AbsolutePositionWrite = 0x110;
         inline constexpr uintptr_t AutocompleteEnabled = 0x124;
         inline constexpr uintptr_t KeyboardKeyCode = 0x120;
         inline constexpr uintptr_t AbsolutePosition = 0x110;
         inline constexpr uintptr_t AbsoluteSizeWrite = 0x118;
         inline constexpr uintptr_t BackgroundColor3 = 0xe0;
         inline constexpr uintptr_t Enabled = 0x125;
         inline constexpr uintptr_t PlaceholderColor3 = 0xec;
         inline constexpr uintptr_t TextBox = 0xb0;
         inline constexpr uintptr_t TextStrokeColor3 = 0x104;
    }

    namespace UISizeConstraint {
         inline constexpr uintptr_t MinSize = 0xc0;
         inline constexpr uintptr_t MaxSize = 0xb8;
    }

    namespace UniversalConstraint {
         inline constexpr uintptr_t LimitsEnabled = 0x164;
         inline constexpr uintptr_t MaxAngle = 0x158;
         inline constexpr uintptr_t Radius = 0x15c;
         inline constexpr uintptr_t Restitution = 0x160;
    }

    namespace QWidgetPluginGui {
         inline constexpr uintptr_t CloseButtonEnabled = 0x638;
    }

    namespace TextChatService {
         inline constexpr uintptr_t IsLegacyChatDisabled = 0x1ee;
         inline constexpr uintptr_t HasSeenDeprecationDialog = 0x1ed;
         inline constexpr uintptr_t ChatVersion = 0x1e0;
         inline constexpr uintptr_t CreateDefaultTextChannels = 0x1ec;
         inline constexpr uintptr_t PlatformIntegratedChat = 0x1e4;
         inline constexpr uintptr_t CreateDefaultCommands = 0x1eb;
         inline constexpr uintptr_t ChatTranslationToggleEnabled = 0x1ea;
    }

    namespace SelectionLasso {
         inline constexpr uintptr_t Humanoid = 0xe0;
    }

    namespace WrapTextureTransfer {
         inline constexpr uintptr_t UVMaxBound = 0xc8;
         inline constexpr uintptr_t UVMinBound = 0xd0;
    }

    namespace TeleportOptions {
         inline constexpr uintptr_t VipServerId = 0xf8;
         inline constexpr uintptr_t ReservedServerId = 0xb8;
         inline constexpr uintptr_t ServerInstanceId = 0xd8;
         inline constexpr uintptr_t ForcePublicServer = 0x118;
         inline constexpr uintptr_t ShouldReserveServer = 0x119;
    }

    namespace CapturesViewConfiguration {
         inline constexpr uintptr_t Open = 0xa0;
    }

    namespace AnimationTrack {
         inline constexpr uintptr_t Animation = 0xa0;
         inline constexpr uintptr_t Speed = 0xbc;
         inline constexpr uintptr_t TimePosition = 0xc0;
         inline constexpr uintptr_t WeightTarget = 0xc8;
    }

    namespace Constraint {
         inline constexpr uintptr_t Color = 0xd8;
         inline constexpr uintptr_t Attachment0 = 0xf0;
         inline constexpr uintptr_t Attachment1 = 0x110;
         inline constexpr uintptr_t Enabled = 0xa1;
         inline constexpr uintptr_t Active = 0xd0;
         inline constexpr uintptr_t Visible = 0xdc;
    }

    namespace UIFlexItem {
         inline constexpr uintptr_t FlexMode = 0xb0;
         inline constexpr uintptr_t ShrinkRatio = 0xbc;
         inline constexpr uintptr_t ItemLineAlignment = 0xb8;
    }

    namespace Bone {
         inline constexpr uintptr_t Transform = 0x168;
    }

    namespace BubbleChatConfiguration {
         inline constexpr uintptr_t MinimizeDistance = 0x10c;
         inline constexpr uintptr_t AdorneeName = 0xa0;
         inline constexpr uintptr_t TextSize = 0xd0;
         inline constexpr uintptr_t BackgroundColor3 = 0xd8;
         inline constexpr uintptr_t BubblesSpacing = 0x100;
         inline constexpr uintptr_t Enabled = 0x114;
         inline constexpr uintptr_t BubbleDuration = 0xfc;
         inline constexpr uintptr_t LocalPlayerStudsOffset = 0xe4;
         inline constexpr uintptr_t MaxDistance = 0x108;
         inline constexpr uintptr_t TextColor3 = 0xf0;
         inline constexpr uintptr_t VerticalStudsOffset = 0x110;
         inline constexpr uintptr_t MaxBubbles = 0x104;
         inline constexpr uintptr_t TailVisible = 0x115;
    }

    namespace BuoyancySensor {
         inline constexpr uintptr_t FullySubmerged = 0x240;
         inline constexpr uintptr_t TouchingSurface = 0x241;
    }

    namespace Highlight {
         inline constexpr uintptr_t OutlineTransparency = 0xd4;
         inline constexpr uintptr_t OutlineColor = 0xbc;
         inline constexpr uintptr_t Adornee = 0xa0;
         inline constexpr uintptr_t Enabled = 0xdc;
         inline constexpr uintptr_t FillColor = 0xb0;
         inline constexpr uintptr_t FillTransparency = 0xcc;
         inline constexpr uintptr_t LineThickness = 0xd0;
         inline constexpr uintptr_t DepthMode = 0xc8;
         inline constexpr uintptr_t ReservedId = 0xd8;
    }

    namespace DataStoreGetOptions {
         inline constexpr uintptr_t UseCache = 0x98;
    }

    namespace FriendsCallingInstance {
         inline constexpr uintptr_t Phase = 0xe4;
         inline constexpr uintptr_t Volume = 0xe8;
         inline constexpr uintptr_t IsDeafened = 0xec;
         inline constexpr uintptr_t EndReason = 0xe0;
         inline constexpr uintptr_t InitiatorUserId = 0xd8;
         inline constexpr uintptr_t ConversationId = 0xb8;
    }

    namespace AnimationConstraint {
         inline constexpr uintptr_t LinearDamping = 0x160;
         inline constexpr uintptr_t MaxForce = 0x168;
         inline constexpr uintptr_t EnableSkinning = 0x170;
         inline constexpr uintptr_t AngularDamping = 0x158;
         inline constexpr uintptr_t MaxTorque = 0x16c;
         inline constexpr uintptr_t IsKinematic = 0x171;
         inline constexpr uintptr_t LinearStrength = 0x164;
         inline constexpr uintptr_t AngularStrength = 0x15c;
    }

    namespace Torque {
         inline constexpr uintptr_t RelativeTo = 0x164;
         inline constexpr uintptr_t Torque = 0x158;
    }

    namespace FileMesh {
         inline constexpr uintptr_t MeshId = 0xe0;
         inline constexpr uintptr_t MeshContent = 0xe0;
         inline constexpr uintptr_t TextureId = 0x110;
         inline constexpr uintptr_t TextureContent = 0x110;
    }

    namespace VirtualInput {
         inline constexpr uintptr_t ScreenInsets = 0x58;
    }

    namespace CoreGuiConfiguration {
         inline constexpr uintptr_t SelfViewConfiguration = 0xc8;
         inline constexpr uintptr_t PlayerListConfiguration = 0xb8;
         inline constexpr uintptr_t CapturesViewConfiguration = 0xa8;
    }

    namespace SphereHandleAdornment {
         inline constexpr uintptr_t Shading = 0x194;
         inline constexpr uintptr_t DoubleSided = 0x198;
         inline constexpr uintptr_t Radius = 0x190;
    }

    namespace BodyForce {
         inline constexpr uintptr_t force = 0x268;
         inline constexpr uintptr_t Force = 0x268;
    }

    namespace AtmosphereSensor {
         inline constexpr uintptr_t RelativeWindVelocity = 0x240;
         inline constexpr uintptr_t AirDensity = 0x24c;
    }

    namespace UITableLayout {
         inline constexpr uintptr_t MajorAxis = 0x158;
         inline constexpr uintptr_t FillEmptySpaceRows = 0x15d;
         inline constexpr uintptr_t FillEmptySpaceColumns = 0x15c;
         inline constexpr uintptr_t Padding = 0x148;
    }

    namespace CoreGui {
         inline constexpr uintptr_t SelectionImageObject = 0x160;
    }

    namespace AudioDeviceOutput {
         inline constexpr uintptr_t Player = 0x120;
    }

    namespace TestRunResult {
         inline constexpr uintptr_t Total = 0x98;
         inline constexpr uintptr_t Failed = 0x84;
         inline constexpr uintptr_t Skipped = 0x8c;
         inline constexpr uintptr_t TimedOut = 0x94;
         inline constexpr uintptr_t Passed = 0x88;
         inline constexpr uintptr_t Unsupported = 0x9c;
         inline constexpr uintptr_t Status = 0x90;
         inline constexpr uintptr_t Cancelled = 0x80;
    }

    namespace Plugin {
         inline constexpr uintptr_t DisableUIDragDetectorDrags = 0xc4;
         inline constexpr uintptr_t IsDebuggable = 0xc5;
         inline constexpr uintptr_t HostDataModelType = 0xc0;
    }

    namespace DataStoreService {
         inline constexpr uintptr_t LegacyNamingScheme = 0xb1;
         inline constexpr uintptr_t AutomaticRetry = 0xb0;
    }

    namespace SurfaceGui {
         inline constexpr uintptr_t PixelsPerStud = 0x620;
         inline constexpr uintptr_t Shape = 0x624;
         inline constexpr uintptr_t ClipsDescendants = 0x635;
         inline constexpr uintptr_t HorizontalCurvature = 0x614;
         inline constexpr uintptr_t LightInfluence = 0x618;
         inline constexpr uintptr_t MaxDistance = 0x61c;
    }

    namespace AnimationValueNodeDefinition {
         inline constexpr uintptr_t NodeType = 0xb8;
    }

    namespace TextGenerator {
         inline constexpr uintptr_t TopP = 0xc0;
         inline constexpr uintptr_t Seed = 0xb8;
         inline constexpr uintptr_t Temperature = 0xbc;
    }

    namespace AnimationStreamTrack {
         inline constexpr uintptr_t Animation = 0xd8;
         inline constexpr uintptr_t WeightTarget = 0xa8;
    }

    namespace EchoSoundEffect {
         inline constexpr uintptr_t Delay = 0xe0;
         inline constexpr uintptr_t WetLevel = 0xec;
         inline constexpr uintptr_t DryLevel = 0xe4;
         inline constexpr uintptr_t Feedback = 0xe8;
    }

    namespace AvatarAbilityRules {
         inline constexpr uintptr_t CharacterControllerMode = 0x98;
         inline constexpr uintptr_t EnableClimbing = 0x9c;
         inline constexpr uintptr_t EnableTurning = 0xa7;
         inline constexpr uintptr_t EnableHolding = 0xa0;
         inline constexpr uintptr_t EnableJumping = 0xa1;
         inline constexpr uintptr_t EnableReaching = 0xa2;
         inline constexpr uintptr_t EnableRunning = 0xa3;
         inline constexpr uintptr_t HighFidelityMotionEnabled = 0xa8;
    }

    namespace PlayerGui {
         inline constexpr uintptr_t SelectionImageObject = 0x170;
         inline constexpr uintptr_t CurrentScreenOrientation = 0x180;
         inline constexpr uintptr_t ScreenOrientation = 0x184;
    }

    namespace AnimationNodeDefinition {
         inline constexpr uintptr_t NodeType = 0xc0;
    }

    namespace TextChannelWindow {
         inline constexpr uintptr_t ShowAvatars = 0x679;
         inline constexpr uintptr_t IsRendering = 0x678;
         inline constexpr uintptr_t Target = 0x660;
    }

    namespace ChatWindowMessageProperties {
         inline constexpr uintptr_t PrefixTextProperties = 0xf8;
         inline constexpr uintptr_t TextSize = 0x130;
         inline constexpr uintptr_t TextColor3 = 0x118;
         inline constexpr uintptr_t TextStrokeColor3 = 0x124;
    }

    namespace AnimationClip {
         inline constexpr uintptr_t Loop = 0xb4;
         inline constexpr uintptr_t Priority = 0xa0;
    }

    namespace InputAction {
         inline constexpr uintptr_t DisplayName = 0xa0;
         inline constexpr uintptr_t Enabled = 0xf4;
         inline constexpr uintptr_t Type = 0xf0;
         inline constexpr uintptr_t BoolState = 0xf0;
         inline constexpr uintptr_t PreferredBinding = 0xc0;
    }

    namespace HttpService {
         inline constexpr uintptr_t HttpEnabled = 0xa8;
    }

    namespace PluginAction {
         inline constexpr uintptr_t Text = 0xf8;
    }

    namespace Path2D {
         inline constexpr uintptr_t Thickness = 0xd8;
         inline constexpr uintptr_t SelectedControlPoint = 0xd4;
         inline constexpr uintptr_t ZIndex = 0xe0;
         inline constexpr uintptr_t Transparency = 0xdc;
    }

    namespace ReverbSoundEffect {
         inline constexpr uintptr_t DecayTime = 0xe0;
         inline constexpr uintptr_t Diffusion = 0xe8;
         inline constexpr uintptr_t WetLevel = 0xf0;
         inline constexpr uintptr_t Density = 0xe4;
         inline constexpr uintptr_t DryLevel = 0xec;
    }

    namespace UITextSizeConstraint {
         inline constexpr uintptr_t MaxTextSize = 0xb0;
         inline constexpr uintptr_t MinTextSize = 0xb4;
    }

    namespace SwimController {
         inline constexpr uintptr_t RollMaxTorque = 0xd4;
         inline constexpr uintptr_t AccelerationTime = 0xc8;
         inline constexpr uintptr_t RollSpeedFactor = 0xd8;
         inline constexpr uintptr_t PitchMaxTorque = 0xcc;
         inline constexpr uintptr_t PitchSpeedFactor = 0xd0;
    }

    namespace ControllerPartSensor {
         inline constexpr uintptr_t HitFrame = 0x250;
         inline constexpr uintptr_t SearchDistance = 0x294;
         inline constexpr uintptr_t LadderSearchHeight = 0x28c;
         inline constexpr uintptr_t SensedMaterial = 0x298;
         inline constexpr uintptr_t HitNormal = 0x280;
         inline constexpr uintptr_t SensedPart = 0x240;
         inline constexpr uintptr_t SensorMode = 0x29c;
         inline constexpr uintptr_t LadderSearchOffset = 0x290;
    }

    namespace GetTextBoundsParams {
         inline constexpr uintptr_t Width = 0xcc;
         inline constexpr uintptr_t Font = 0xc0;
         inline constexpr uintptr_t Text = 0xa0;
         inline constexpr uintptr_t Size = 0xc8;
    }

    namespace TextFilterTranslatedResult {
         inline constexpr uintptr_t SourceText = 0xb8;
    }

    namespace Message {
         inline constexpr uintptr_t Text = 0xa0;
    }

    namespace ProceduralModel {
         inline constexpr uintptr_t Size = 0x370;
         inline constexpr uintptr_t Generator = 0x360;
         inline constexpr uintptr_t Dirty = 0x37c;
    }

    namespace InputActionLabel {
         inline constexpr uintptr_t InputAction = 0x6b8;
         inline constexpr uintptr_t ResolvedText = 0x698;
    }

    namespace FriendsCallingParticipant {
         inline constexpr uintptr_t IsLocalMuted = 0xb0;
         inline constexpr uintptr_t LeaveReason = 0xa4;
         inline constexpr uintptr_t Volume = 0xac;
         inline constexpr uintptr_t UserId = 0x98;
         inline constexpr uintptr_t Status = 0xa8;
         inline constexpr uintptr_t IsSpeaking = 0xb1;
         inline constexpr uintptr_t Error = 0xa0;
    }

    namespace HandleAdornment {
         inline constexpr uintptr_t ZIndex = 0x140;
         inline constexpr uintptr_t AdornCullingMode = 0x13c;
         inline constexpr uintptr_t GizmoReference = 0xf0;
         inline constexpr uintptr_t AlwaysOnTop = 0x144;
         inline constexpr uintptr_t CFrame = 0x100;
         inline constexpr uintptr_t SizeRelativeOffset = 0x130;
    }

    namespace CylindricalConstraint {
         inline constexpr uintptr_t InclinationAngle = 0x1cc;
         inline constexpr uintptr_t AngularResponsiveness = 0x1bc;
         inline constexpr uintptr_t TargetAngle = 0x1e0;
         inline constexpr uintptr_t UpperAngle = 0x1e4;
         inline constexpr uintptr_t AngularRestitution = 0x1c0;
         inline constexpr uintptr_t AngularSpeed = 0x1c4;
         inline constexpr uintptr_t AngularVelocity = 0x1c8;
         inline constexpr uintptr_t LowerAngle = 0x1d0;
         inline constexpr uintptr_t MotorMaxAngularAcceleration = 0x1d4;
         inline constexpr uintptr_t MotorMaxTorque = 0x1d8;
         inline constexpr uintptr_t RotationAxisVisible = 0x1e9;
         inline constexpr uintptr_t ServoMaxTorque = 0x1dc;
         inline constexpr uintptr_t AngularActuatorType = 0x1b8;
         inline constexpr uintptr_t SoftlockAngularServoUponReachingTarget = 0x1ea;
    }

    namespace BallSocketConstraint {
         inline constexpr uintptr_t MaxFrictionTorque = 0x158;
         inline constexpr uintptr_t Radius = 0x15c;
         inline constexpr uintptr_t TwistLimitsEnabled = 0x172;
         inline constexpr uintptr_t UpperAngle = 0x16c;
         inline constexpr uintptr_t LimitsEnabled = 0x171;
         inline constexpr uintptr_t EnableSkinning = 0x170;
         inline constexpr uintptr_t MaxFrictionTorqueXml = 0x158;
         inline constexpr uintptr_t Restitution = 0x160;
         inline constexpr uintptr_t TwistLowerAngle = 0x164;
         inline constexpr uintptr_t TwistUpperAngle = 0x168;
    }

    namespace Pages {
         inline constexpr uintptr_t IsFinished = 0x98;
    }

    namespace AudioStreamReader {
         inline constexpr uintptr_t WindowSize = 0x124;
         inline constexpr uintptr_t SampleRate = 0x120;
         inline constexpr uintptr_t Layout = 0x118;
         inline constexpr uintptr_t SampleFormat = 0x11c;
    }

    namespace InputObject {
         inline constexpr uintptr_t Delta = 0xa0;
         inline constexpr uintptr_t KeyCode = 0xac;
         inline constexpr uintptr_t UserInputState = 0xb0;
         inline constexpr uintptr_t UserInputType = 0xb4;
    }

    namespace RunService {
         inline constexpr uintptr_t RunState = 0xc0;
    }

    namespace AuroraScriptObject {
         inline constexpr uintptr_t BehaviorWeak = 0x98;
         inline constexpr uintptr_t LODLevel = 0xbc;
         inline constexpr uintptr_t FrameId = 0xb8;
         inline constexpr uintptr_t MaxFrequency = 0xc0;
         inline constexpr uintptr_t BoundInstanceWeak = 0xa8;
         inline constexpr uintptr_t PriorFrameInvoked = 0xc4;
    }

    namespace Glue {
         inline constexpr uintptr_t F0 = 0x170;
         inline constexpr uintptr_t F3 = 0x194;
         inline constexpr uintptr_t F1 = 0x17c;
         inline constexpr uintptr_t F2 = 0x188;
    }

    namespace SlimAnimationDataEntity {
         inline constexpr uintptr_t EntityScale = 0xe8;
         inline constexpr uintptr_t EntitySource = 0xd8;
         inline constexpr uintptr_t SlimReplicationTimestampSec = 0xf0;
         inline constexpr uintptr_t IsSlimEnabled = 0x104;
         inline constexpr uintptr_t NumBones = 0xfc;
         inline constexpr uintptr_t RootIndex = 0x100;
    }

    namespace AudioFader {
         inline constexpr uintptr_t Volume = 0x120;
    }

    namespace VideoDisplay {
         inline constexpr uintptr_t VideoTransparency = 0x75c;
         inline constexpr uintptr_t VideoColor3 = 0x738;
         inline constexpr uintptr_t ScaleType = 0x758;
         inline constexpr uintptr_t TileSize = 0x728;
    }

    namespace WrapTarget {
         inline constexpr uintptr_t Stiffness = 0x2b8;
         inline constexpr uintptr_t Color = 0x2a8;
         inline constexpr uintptr_t DebugMode = 0x2b4;
    }

    namespace FormFactorPart {
         inline constexpr uintptr_t formFactorRaw = 0x1b8;
         inline constexpr uintptr_t FormFactor = 0x1b8;
         inline constexpr uintptr_t formFactor = 0x1b8;
    }

    namespace InternalSyncItem {
         inline constexpr uintptr_t Enabled = 0xc9;
         inline constexpr uintptr_t AutoSync = 0xc8;
         inline constexpr uintptr_t Target = 0xb8;
    }

    namespace WireframeHandleAdornment {
         inline constexpr uintptr_t Thickness = 0x19c;
         inline constexpr uintptr_t Scale = 0x190;
    }

    namespace TextChatCommand {
         inline constexpr uintptr_t AutocompleteVisible = 0xdc;
         inline constexpr uintptr_t Enabled = 0xde;
         inline constexpr uintptr_t SecondaryAlias = 0xb8;
         inline constexpr uintptr_t DeliverMessage = 0xdd;
         inline constexpr uintptr_t MatchMode = 0xd8;
    }

    namespace SurfaceLight {
         inline constexpr uintptr_t Angle = 0xc0;
         inline constexpr uintptr_t Range = 0xc8;
         inline constexpr uintptr_t Face = 0xc4;
    }

    namespace AvatarSettings {
         inline constexpr uintptr_t RulesSchemaVersion = 0xc8;
         inline constexpr uintptr_t Loaded = 0xcc;
    }

    namespace DataStoreObjectVersionInfo {
         inline constexpr uintptr_t IsDeleted = 0xc0;
         inline constexpr uintptr_t CreatedTime = 0xb8;
    }

    namespace Wire {
         inline constexpr uintptr_t TargetName = 0xc0;
         inline constexpr uintptr_t SourceName = 0xa0;
         inline constexpr uintptr_t TargetInstance = 0xf0;
    }

    namespace AudioPlayer {
         inline constexpr uintptr_t LoopRegion = 0x140;
         inline constexpr uintptr_t AssetRepresentation = 0x150;
         inline constexpr uintptr_t Asset = 0x128;
         inline constexpr uintptr_t IsPlaying = 0x15a;
         inline constexpr uintptr_t AutoPlay = 0x159;
         inline constexpr uintptr_t Volume = 0x154;
    }

    namespace LayerCollector {
         inline constexpr uintptr_t ZIndexBehavior = 0x25c;
         inline constexpr uintptr_t Enabled = 0x260;
         inline constexpr uintptr_t TabKeyboardNavigation = 0x262;
         inline constexpr uintptr_t InputSinkEnabled = 0x258;
    }

    namespace LineForce {
         inline constexpr uintptr_t ApplyAtCenterOfMass = 0x160;
         inline constexpr uintptr_t Magnitude = 0x158;
         inline constexpr uintptr_t MaxForce = 0x15c;
         inline constexpr uintptr_t ReactionForceEnabled = 0x162;
    }

    namespace ArcHandles {
         inline constexpr uintptr_t MouseLeaveConnectionCount = 0x11c;
         inline constexpr uintptr_t MouseButton1DownConnectionCount = 0x10c;
         inline constexpr uintptr_t Axes = 0x108;
         inline constexpr uintptr_t MouseButton1UpConnectionCount = 0x110;
         inline constexpr uintptr_t MouseDragConnectionCount = 0x114;
         inline constexpr uintptr_t MouseEnterConnectionCount = 0x118;
    }

    namespace GroundController {
         inline constexpr uintptr_t Friction = 0xdc;
         inline constexpr uintptr_t StandSpeed = 0xec;
         inline constexpr uintptr_t DecelerationTime = 0xd8;
         inline constexpr uintptr_t AccelerationLean = 0xc8;
         inline constexpr uintptr_t AccelerationTime = 0xcc;
         inline constexpr uintptr_t BalanceMaxTorque = 0xd0;
         inline constexpr uintptr_t BalanceSpeed = 0xd4;
         inline constexpr uintptr_t FrictionWeight = 0xe0;
         inline constexpr uintptr_t GroundOffset = 0xe4;
         inline constexpr uintptr_t StandForce = 0xe8;
         inline constexpr uintptr_t TurnSpeedFactor = 0xf0;
    }

    namespace BodyGyro {
         inline constexpr uintptr_t P = 0x2b0;
         inline constexpr uintptr_t D = 0x2ac;
    }

    namespace VideoPlayer {
         inline constexpr uintptr_t Volume = 0x184;
         inline constexpr uintptr_t PlayingReplicating = 0x18c;
         inline constexpr uintptr_t AutoPlayInStudio = 0x189;
         inline constexpr uintptr_t PlaybackSpeed = 0x180;
         inline constexpr uintptr_t TimePosition = 0x170;
         inline constexpr uintptr_t VideoContent = 0x120;
         inline constexpr uintptr_t Looping = 0x18b;
         inline constexpr uintptr_t IsPlaying = 0x18a;
         inline constexpr uintptr_t AutoLoadInStudio = 0x188;
         inline constexpr uintptr_t MaximumResolution = 0x17c;
         inline constexpr uintptr_t InternalVideoUsageLabel = 0x150;
    }

    namespace GamepadService {
         inline constexpr uintptr_t GamepadCursorEnabled = 0xb0;
    }

    namespace ExperienceStateCaptureService {
         inline constexpr uintptr_t SelectionMode = 0xa8;
         inline constexpr uintptr_t AnimatedImageLabelSelectionEnabled = 0xac;
    }

    namespace SelectionBox {
         inline constexpr uintptr_t StudioSelectionBox = 0x104;
         inline constexpr uintptr_t SurfaceTransparency = 0x100;
         inline constexpr uintptr_t LineThickness = 0xfc;
         inline constexpr uintptr_t SurfaceColor3 = 0xf0;
    }

    namespace DataStoreInfo {
         inline constexpr uintptr_t CreatedTime = 0xb8;
         inline constexpr uintptr_t UpdatedTime = 0xc0;
    }

    namespace PartOperationAsset {
         inline constexpr uintptr_t MeshData = 0xb8;
    }

    namespace Skin {
         inline constexpr uintptr_t SkinColor = 0xa8;
    }

    namespace QueueMessage {
         inline constexpr uintptr_t Key = 0xb8;
         inline constexpr uintptr_t IsFinalDelivery = 0xe0;
         inline constexpr uintptr_t PublishedAt = 0xd8;
    }

    namespace BodyPosition {
         inline constexpr uintptr_t D = 0x288;
         inline constexpr uintptr_t P = 0x28c;
         inline constexpr uintptr_t MaxForce = 0x270;
         inline constexpr uintptr_t Position = 0x27c;
         inline constexpr uintptr_t maxForce = 0x270;
         inline constexpr uintptr_t position = 0x27c;
    }

    namespace AudioFilter {
         inline constexpr uintptr_t Gain = 0x128;
         inline constexpr uintptr_t Q = 0x12c;
         inline constexpr uintptr_t FilterType = 0x120;
         inline constexpr uintptr_t Frequency = 0x124;
         inline constexpr uintptr_t Bypass = 0x130;
    }

    namespace AudioEqualizer {
         inline constexpr uintptr_t MidGain = 0x130;
         inline constexpr uintptr_t MidRange = 0x120;
         inline constexpr uintptr_t LowGain = 0x12c;
         inline constexpr uintptr_t HighGain = 0x128;
         inline constexpr uintptr_t Bypass = 0x134;
    }

    namespace AssetDeliveryProxy {
         inline constexpr uintptr_t StartServer = 0xd4;
         inline constexpr uintptr_t Interface = 0xb0;
    }

    namespace AssetPatchSettings {
         inline constexpr uintptr_t PatchId = 0xd8;
         inline constexpr uintptr_t OutputPath = 0xb8;
    }

    namespace PluginMenu {
         inline constexpr uintptr_t Title = 0xf8;
    }

    namespace CompressorSoundEffect {
         inline constexpr uintptr_t Release = 0xfc;
         inline constexpr uintptr_t Ratio = 0xf8;
         inline constexpr uintptr_t Attack = 0xf0;
         inline constexpr uintptr_t GainMakeup = 0xf4;
         inline constexpr uintptr_t SideChain = 0xe0;
         inline constexpr uintptr_t Threshold = 0x100;
    }

    namespace LineHandleAdornment {
         inline constexpr uintptr_t Thickness = 0x194;
         inline constexpr uintptr_t Length = 0x190;
    }

    namespace DataStoreKeyInfo {
         inline constexpr uintptr_t UpdatedTime = 0xc0;
         inline constexpr uintptr_t CreatedTime = 0xb8;
    }

    namespace AdGui {
         inline constexpr uintptr_t AdShape = 0x640;
         inline constexpr uintptr_t FallbackImage = 0x618;
         inline constexpr uintptr_t EnableVideoAds = 0x644;
         inline constexpr uintptr_t FallbackImageContent = 0x618;
    }

    namespace VelocityMotor {
         inline constexpr uintptr_t Hole = 0x178;
    }

    namespace ExperienceInviteOptions {
         inline constexpr uintptr_t PromptMessage = 0xd8;
         inline constexpr uintptr_t InviteUser = 0xf8;
         inline constexpr uintptr_t LaunchData = 0xb8;
    }

    namespace TweenBase {
         inline constexpr uintptr_t PlaybackState = 0x98;
    }

    namespace PhysicsActivitySensor {
         inline constexpr uintptr_t Position = 0x238;
         inline constexpr uintptr_t Active = 0x250;
         inline constexpr uintptr_t Size = 0x244;
    }

    namespace MaterialVariant {
         inline constexpr uintptr_t CustomPhysicalProperties = 0x1c0;
         inline constexpr uintptr_t RoughnessMapContent = 0x160;
         inline constexpr uintptr_t ColorMapContent = 0xa0;
         inline constexpr uintptr_t EmissiveMaskContent = 0xd0;
         inline constexpr uintptr_t MetalnessMapContent = 0x100;
         inline constexpr uintptr_t NormalMapContent = 0x130;
         inline constexpr uintptr_t TexturePack = 0x1a0;
         inline constexpr uintptr_t TexturePackContent = 0x1a0;
    }

    namespace IncrementalPatchBuilder {
         inline constexpr uintptr_t UseFileLevelCompressionInsteadOfChunk = 0xb3;
         inline constexpr uintptr_t AddPathsToBundle = 0xb0;
         inline constexpr uintptr_t HighCompression = 0xb1;
         inline constexpr uintptr_t SerializePatch = 0xb2;
    }

    namespace InputContext {
         inline constexpr uintptr_t Priority = 0xa0;
    }

    namespace Feature {
         inline constexpr uintptr_t LeftRight = 0xc0;
         inline constexpr uintptr_t TopBottom = 0xc4;
         inline constexpr uintptr_t FaceId = 0xb8;
         inline constexpr uintptr_t InOut = 0xbc;
    }

    namespace Part {
         inline constexpr uintptr_t Shape = 0x1c0;
         inline constexpr uintptr_t shape = 0x1c0;
    }

    namespace AngularVelocity {
         inline constexpr uintptr_t RelativeTo = 0x168;
         inline constexpr uintptr_t ReactionTorqueEnabled = 0x16c;
         inline constexpr uintptr_t AngularVelocity = 0x158;
         inline constexpr uintptr_t MaxTorque = 0x164;
    }

    namespace NotificationService {
         inline constexpr uintptr_t IsLuaChatEnabled = 0xc9;
         inline constexpr uintptr_t IsConnected = 0xc8;
         inline constexpr uintptr_t IsLuaGameDetailsEnabled = 0xca;
    }

    namespace AudioWindSynthesizer {
         inline constexpr uintptr_t Profile = 0x12c;
         inline constexpr uintptr_t PositionType = 0x128;
         inline constexpr uintptr_t Enabled = 0x134;
         inline constexpr uintptr_t Volume = 0x130;
         inline constexpr uintptr_t PositionInstance = 0x118;
    }

    namespace TestFailure {
         inline constexpr uintptr_t Message = 0x78;
         inline constexpr uintptr_t StackTrace = 0x98;
    }

    namespace PluginToolbarButton {
         inline constexpr uintptr_t Icon = 0xf0;
         inline constexpr uintptr_t Enabled = 0x111;
         inline constexpr uintptr_t IconContent = 0xf0;
    }

    namespace ChannelTabsConfiguration {
         inline constexpr uintptr_t Enabled = 0x10c;
         inline constexpr uintptr_t BackgroundTransparency = 0xa0;
         inline constexpr uintptr_t AbsoluteSize = 0x104;
         inline constexpr uintptr_t AbsolutePosition = 0xfc;
         inline constexpr uintptr_t BackgroundColor3 = 0xc0;
         inline constexpr uintptr_t HoverBackgroundColor3 = 0xcc;
         inline constexpr uintptr_t TextSize = 0xb0;
         inline constexpr uintptr_t TextColor3 = 0xe4;
         inline constexpr uintptr_t SelectedTabTextColor3 = 0xd8;
         inline constexpr uintptr_t TextStrokeColor3 = 0xf0;
    }

    namespace Motor6D {
         inline constexpr uintptr_t EnableSkinning = 0x198;
    }

    namespace AudioChorus {
         inline constexpr uintptr_t Depth = 0x120;
         inline constexpr uintptr_t Mix = 0x124;
         inline constexpr uintptr_t Rate = 0x128;
         inline constexpr uintptr_t Bypass = 0x12c;
    }

    namespace Sparkles {
         inline constexpr uintptr_t Enabled = 0xb4;
         inline constexpr uintptr_t SparkleColor = 0xa0;
         inline constexpr uintptr_t TimeScale = 0xb0;
         inline constexpr uintptr_t LocalTransparencyModifier = 0xac;
    }

    namespace SafetyService {
         inline constexpr uintptr_t IsCaptureModeForReport = 0xa8;
    }

    namespace Handles {
         inline constexpr uintptr_t MouseEnterConnectionCount = 0x118;
         inline constexpr uintptr_t MouseButton1DownConnectionCount = 0x10c;
         inline constexpr uintptr_t Faces = 0x108;
         inline constexpr uintptr_t MouseButton1UpConnectionCount = 0x110;
         inline constexpr uintptr_t MouseDragConnectionCount = 0x114;
         inline constexpr uintptr_t MouseLeaveConnectionCount = 0x11c;
    }

    namespace ForceField {
         inline constexpr uintptr_t Visible = 0xa0;
    }

    namespace FaceInstance {
         inline constexpr uintptr_t Face = 0xb8;
    }

    namespace DataModelMesh {
         inline constexpr uintptr_t Offset = 0xa0;
         inline constexpr uintptr_t VertexColor = 0xb8;
         inline constexpr uintptr_t Scale = 0xac;
    }

    namespace Accessory {
         inline constexpr uintptr_t AccessoryType = 0x160;
    }

    namespace ControllerBase {
         inline constexpr uintptr_t MoveSpeedFactor = 0xa0;
    }

    namespace TremoloSoundEffect {
         inline constexpr uintptr_t Duty = 0xe4;
         inline constexpr uintptr_t Depth = 0xe0;
         inline constexpr uintptr_t Frequency = 0xe8;
    }

    namespace FunctionalTest {
         inline constexpr uintptr_t HasMigratedSettingsToTestService = 0xc1;
         inline constexpr uintptr_t AllowSleep = 0xc0;
    }

    namespace AvatarChatService {
         inline constexpr uintptr_t ClientFeaturesInitialized = 0x108;
         inline constexpr uintptr_t ServerFeatures = 0xe0;
    }

    namespace ImageHandleAdornment {
         inline constexpr uintptr_t Image = 0x1a0;
    }

    namespace AudioTextToSpeech {
         inline constexpr uintptr_t Volume = 0x174;
         inline constexpr uintptr_t AutoLocalize = 0x178;
         inline constexpr uintptr_t VoiceId = 0x140;
         inline constexpr uintptr_t Text = 0x120;
         inline constexpr uintptr_t Pitch = 0x168;
         inline constexpr uintptr_t Speed = 0x170;
         inline constexpr uintptr_t PlaybackSpeed = 0x16c;
    }

    namespace ProximityPromptService {
         inline constexpr uintptr_t Enabled = 0xd0;
         inline constexpr uintptr_t MaxPromptsVisible = 0xcc;
         inline constexpr uintptr_t MaxIndicatorsVisible = 0xc8;
    }

    namespace PVAdornment {
         inline constexpr uintptr_t Adornee = 0xd8;
    }

    namespace PlayerListConfiguration {
         inline constexpr uintptr_t Open = 0xa0;
    }

    namespace HopperBin {
         inline constexpr uintptr_t BinType = 0x460;
    }

    namespace BubbleChatMessageProperties {
         inline constexpr uintptr_t BackgroundColor3 = 0x110;
         inline constexpr uintptr_t BackgroundTransparency = 0xf8;
         inline constexpr uintptr_t TextColor3 = 0x11c;
         inline constexpr uintptr_t TextSize = 0x108;
         inline constexpr uintptr_t TailVisible = 0x128;
    }

    namespace BodyPartDescription {
         inline constexpr uintptr_t BodyPart = 0xdc;
         inline constexpr uintptr_t AssetId = 0xc8;
         inline constexpr uintptr_t Instance = 0xb8;
    }

    namespace IntConstrainedValue {
         inline constexpr uintptr_t value = 0xb0;
         inline constexpr uintptr_t MaxValue = 0xa0;
         inline constexpr uintptr_t MinValue = 0xa8;
    }

    namespace ExperienceStateRecordingService {
         inline constexpr uintptr_t IsServerDataModelRecorderActive = 0xb8;
    }

    namespace AssetService {
         inline constexpr uintptr_t AllowInsertFreeAssets = 0xa8;
    }

    namespace CustomEvent {
         inline constexpr uintptr_t PersistedCurrentValue = 0x98;
    }

    namespace AudioStreamWriter {
         inline constexpr uintptr_t Layout = 0x118;
         inline constexpr uintptr_t SampleRate = 0x120;
         inline constexpr uintptr_t WindowSize = 0x124;
         inline constexpr uintptr_t SampleFormat = 0x11c;
    }

    namespace Flag {
         inline constexpr uintptr_t TeamColor = 0x5b0;
    }

    namespace BaseScript {
         inline constexpr uintptr_t Enabled = 0x11c;
         inline constexpr uintptr_t LinkedSource = 0xf0;
         inline constexpr uintptr_t Disabled = 0x11c;
         inline constexpr uintptr_t RunContext = 0x118;
    }

    namespace Mouse {
         inline constexpr uintptr_t TargetFilter = 0xd0;
    }

    namespace LocalizationTable {
         inline constexpr uintptr_t SourceLocaleId = 0xa0;
         inline constexpr uintptr_t Root = 0xc0;
         inline constexpr uintptr_t DevelopmentLanguage = 0xa0;
    }

    namespace AudioEmitter {
         inline constexpr uintptr_t PositionInstance = 0x120;
         inline constexpr uintptr_t SimulationFidelity = 0x164;
         inline constexpr uintptr_t OcclusionEnabled = 0x158;
         inline constexpr uintptr_t AudioInteractionGroup = 0x138;
         inline constexpr uintptr_t PositionType = 0x15c;
         inline constexpr uintptr_t AcousticSimulationEnabled = 0x168;
         inline constexpr uintptr_t ReverbEnabled = 0x160;
         inline constexpr uintptr_t DiffractionEnabled = 0x150;
         inline constexpr uintptr_t DistanceAttenuationMode = 0x154;
    }

    namespace Noise {
         inline constexpr uintptr_t Seed = 0x9c;
         inline constexpr uintptr_t NoiseType = 0x98;
    }

    namespace FlangeSoundEffect {
         inline constexpr uintptr_t Mix = 0xe4;
         inline constexpr uintptr_t Depth = 0xe0;
         inline constexpr uintptr_t Rate = 0xe8;
    }

    namespace StudioData {
         inline constexpr uintptr_t EnableScriptCollabByDefaultOnLoad = 0xb0;
    }

    namespace Selection {
         inline constexpr uintptr_t ActiveInstance = 0xc8;
         inline constexpr uintptr_t RenderMode = 0xb0;
    }

    namespace HiddenPlayerService {
         inline constexpr uintptr_t LocalHiddenPlayer = 0xa8;
    }

    namespace SurfaceSelection {
         inline constexpr uintptr_t TargetSurface = 0xe8;
    }

    namespace DataStoreOptions {
         inline constexpr uintptr_t AllScopes = 0x98;
    }

    namespace PlayerEmulatorService {
         inline constexpr uintptr_t EmulatedCountryCode = 0xb0;
         inline constexpr uintptr_t PrerollAdEnabled = 0x116;
         inline constexpr uintptr_t PlayerEmulationEnabled = 0x115;
         inline constexpr uintptr_t PseudolocalizationEnabled = 0x117;
         inline constexpr uintptr_t CustomPoliciesEnabled = 0x114;
         inline constexpr uintptr_t EmulatedGameLocale = 0xd0;
         inline constexpr uintptr_t TextElongationFactor = 0x110;
    }

    namespace ShirtGraphic {
         inline constexpr uintptr_t TextureContent = 0xb8;
         inline constexpr uintptr_t Graphic = 0xb8;
    }

    namespace VisualizationMode {
         inline constexpr uintptr_t ToolTip = 0xb8;
    }

    namespace Tween {
         inline constexpr uintptr_t TweenInfo = 0xd8;
    }

    namespace ConeHandleAdornment {
         inline constexpr uintptr_t Radius = 0x194;
         inline constexpr uintptr_t Height = 0x190;
         inline constexpr uintptr_t Shading = 0x198;
    }

    namespace VisualizationModeCategory {
         inline constexpr uintptr_t Enabled = 0xb8;
    }

    namespace VersionControlService {
         inline constexpr uintptr_t ScriptCollabEnabled = 0x100;
    }

    namespace RealtimeMedia {
         inline constexpr uintptr_t ForwardInput = 0x301;
         inline constexpr uintptr_t AudioInputActive = 0x300;
    }

    namespace Debris {
         inline constexpr uintptr_t MaxItems = 0xb0;
    }

    namespace ChorusSoundEffect {
         inline constexpr uintptr_t Mix = 0xe4;
         inline constexpr uintptr_t Depth = 0xe0;
         inline constexpr uintptr_t Rate = 0xe8;
    }

    namespace Texture {
         inline constexpr uintptr_t OffsetStudsU = 0x2d8;
         inline constexpr uintptr_t OffsetStudsV = 0x2dc;
         inline constexpr uintptr_t StudsPerTileU = 0x2e0;
         inline constexpr uintptr_t StudsPerTileV = 0x2e4;
    }

    namespace TeleportService {
         inline constexpr uintptr_t CustomizedTeleportUI = 0xb0;
    }

    namespace LuaSourceContainer {
         inline constexpr uintptr_t IsDifferentFromFileSystem = 0xdd;
         inline constexpr uintptr_t CachedRemoteSource = 0xa0;
         inline constexpr uintptr_t ScriptGuid = 0xb8;
         inline constexpr uintptr_t CachedRemoteSourceLoadState = 0xd8;
         inline constexpr uintptr_t HasAssociatedDrafts = 0xdc;
         inline constexpr uintptr_t ScriptFlags = 0xde;
         inline constexpr uintptr_t isPlayerScript = 0xdf;
    }

    namespace StarterGear {
         inline constexpr uintptr_t Loaded = 0x98;
    }

    namespace SpotLight {
         inline constexpr uintptr_t Angle = 0xc0;
         inline constexpr uintptr_t Range = 0xc8;
         inline constexpr uintptr_t Face = 0xc4;
    }

    namespace DockWidgetPluginGui {
         inline constexpr uintptr_t HostWidgetWasRestored = 0x638;
    }

    namespace EqualizerSoundEffect {
         inline constexpr uintptr_t LowGain = 0xe4;
         inline constexpr uintptr_t HighGain = 0xe0;
         inline constexpr uintptr_t MidGain = 0xe8;
    }

    namespace SkateboardController {
         inline constexpr uintptr_t Steer = 0x100;
         inline constexpr uintptr_t Throttle = 0x104;
    }

    namespace ServerScriptService {
         inline constexpr uintptr_t LoadStringEnabled = 0xb0;
    }

    namespace SelfViewConfiguration {
         inline constexpr uintptr_t Open = 0xa0;
    }

    namespace SelectionPartLasso {
         inline constexpr uintptr_t Part = 0xf8;
    }

    namespace ScriptContext {
         inline constexpr uintptr_t ScriptsDisabled = 0xb0;
    }

    namespace Clouds {
         inline constexpr uintptr_t Cover = 0xa4;
         inline constexpr uintptr_t Density = 0xa8;
         inline constexpr uintptr_t Enabled = 0xac;
    }

    namespace BoolValue {
         inline constexpr uintptr_t Value = 0xa0;
    }

    namespace RenderingTest {
         inline constexpr uintptr_t Description = 0xa0;
         inline constexpr uintptr_t PerfTest = 0x124;
         inline constexpr uintptr_t RenderingTestFrameCount = 0x11c;
         inline constexpr uintptr_t ShouldSkip = 0x125;
         inline constexpr uintptr_t Ticket = 0xc0;
         inline constexpr uintptr_t Timeout = 0x120;
    }

    namespace BrickColorValue {
         inline constexpr uintptr_t Value = 0xa0;
    }

    namespace Capture {
         inline constexpr uintptr_t CaptureType = 0x78;
         inline constexpr uintptr_t CaptureTime = 0x80;
    }

    namespace PointLight {
         inline constexpr uintptr_t Range = 0xc0;
    }

    namespace AudioDistortion {
         inline constexpr uintptr_t Level = 0x120;
    }

    namespace BoxHandleAdornment {
         inline constexpr uintptr_t Size = 0x190;
         inline constexpr uintptr_t Shading = 0x19c;
         inline constexpr uintptr_t DoubleSided = 0x1a0;
    }

    namespace SoundGroup {
         inline constexpr uintptr_t Volume = 0xa0;
    }

    namespace Logger {
         inline constexpr uintptr_t Name = 0x78;
    }

    namespace InstanceAdornment {
         inline constexpr uintptr_t Adornee = 0xd8;
    }

    namespace InsertService {
         inline constexpr uintptr_t AllowInsertFreeModels = 0xa8;
    }

    namespace EditableService {
         inline constexpr uintptr_t EditableStatus = 0xb0;
    }

    namespace IntValue {
         inline constexpr uintptr_t Value = 0xa0;
    }

    namespace Folder {
         inline constexpr uintptr_t IconTint = 0xa8;
    }

    namespace Vector3Value {
         inline constexpr uintptr_t Value = 0xa0;
    }

    namespace CustomEventReceiver {
         inline constexpr uintptr_t Source = 0xa0;
    }

    namespace ControlState {
         inline constexpr uintptr_t Owner = 0xb8;
    }

    namespace ConfigSnapshot {
         inline constexpr uintptr_t Error = 0x60;
    }

    namespace AnalyticsService {
         inline constexpr uintptr_t ApiKey = 0xb0;
    }

    namespace StringValue {
         inline constexpr uintptr_t Value = 0xa0;
    }

    namespace ObjectValue {
         inline constexpr uintptr_t Value = 0xa0;
    }

    namespace NumberValue {
         inline constexpr uintptr_t Value = 0xa0;
    }

    namespace DoubleConstrainedValue {
         inline constexpr uintptr_t MaxValue = 0xa0;
    }

    namespace Color3Value {
         inline constexpr uintptr_t Value = 0xa0;
    }

    namespace VideoCaptureService {
         inline constexpr uintptr_t CameraID = 0xb0;
    }

    namespace AdPlacement {
         inline constexpr uintptr_t PlacementId = 0x118;
         inline constexpr uintptr_t Visible = 0x124;
         inline constexpr uintptr_t AdFormat = 0x120;
         inline constexpr uintptr_t RewardId = 0xc8;
    }

    namespace Shirt {
         inline constexpr uintptr_t ShirtTemplate = 0x10;
         inline constexpr uintptr_t ShirtTemplateContent = 0x10;
    }

    namespace SoundEffect {
         inline constexpr uintptr_t Priority = 0xa0;
    }

    namespace PitchShiftSoundEffect {
         inline constexpr uintptr_t Octave = 0xe0;
    }

    namespace AdPortal {
         inline constexpr uintptr_t PortalVersion = 0xc0;
    }

    namespace DistortionSoundEffect {
         inline constexpr uintptr_t Level = 0xe0;
    }

    namespace ChannelSelectorSoundEffect {
         inline constexpr uintptr_t Channel = 0xe8;
    }

    namespace AudioRecorder {
         inline constexpr uintptr_t Layout = 0x120;
    }

    namespace AudioPitchShifter {
         inline constexpr uintptr_t Pitch = 0x120;
         inline constexpr uintptr_t WindowSize = 0x124;
         inline constexpr uintptr_t Bypass = 0x128;
    }

    namespace AudioGate {
         inline constexpr uintptr_t Attack = 0x128;
         inline constexpr uintptr_t Release = 0x12c;
         inline constexpr uintptr_t Threshold = 0x120;
         inline constexpr uintptr_t Bypass = 0x130;
    }

    namespace AudioChannelMixer {
         inline constexpr uintptr_t Layout = 0x120;
    }

    namespace AudioAnalyzer {
         inline constexpr uintptr_t WindowSize = 0x120;
    }

    namespace Script {
         inline constexpr uintptr_t Source = 0x170;
    }

    namespace ScriptDebugger {
         inline constexpr uintptr_t CurrentLine = 0xb0;
         inline constexpr uintptr_t Script = 0xa0;
    }

    namespace PluginGui {
         inline constexpr uintptr_t Plugin = 0x508;
    }

    namespace HiddenSurfaceRemovalAsset {
         inline constexpr uintptr_t HSRMeshIdData = 0xb8;
    }

    namespace DebuggerManager {
         inline constexpr uintptr_t DebuggingEnabled = 0xa8;
    }

    namespace DebuggerBreakpoint {
         inline constexpr uintptr_t Line = 0xa0;
         inline constexpr uintptr_t line = 0xa0;
    }

    namespace AvatarRules {
         inline constexpr uintptr_t AvatarType = 0x98;
    }

    namespace AuroraScript {
         inline constexpr uintptr_t LODCriticality = 0x120;
         inline constexpr uintptr_t Priority = 0x124;
    }

    namespace ContentProvider {
         inline constexpr uintptr_t RequestQueueSize = 0x1a8;
    }

    namespace PolicyService {
         inline constexpr uintptr_t IsLuobuServer = 0xa8;
         inline constexpr uintptr_t LuobuWhitelisted = 0xac;
    }

    namespace PatchMapping {
         inline constexpr uintptr_t TargetPath = 0xb8;
    }

    namespace AnimationBinding {
         inline constexpr uintptr_t Target = 0xb8;
    }

    namespace CloudClientService {
         inline constexpr uintptr_t IsCloudClient = 0xb8;
         inline constexpr uintptr_t RobloxRealityFilterEnabled = 0xba;
         inline constexpr uintptr_t SessionTimeLimit = 0xb0;
    }

    namespace DeferredAssetManagerService {
         inline constexpr uintptr_t JoiningPlaceId = 0xb0;
         inline constexpr uintptr_t JoiningUniverseId = 0xb8;
         inline constexpr uintptr_t PregameLoadingScreenOnly = 0xc0;
    }

    namespace Value {
         inline constexpr uintptr_t Value = 0xa0;
    }

    namespace Misc {
         inline constexpr uintptr_t Value = 0xa0;
    }

    namespace GuiBase2D {
         inline constexpr uintptr_t AbsolutePosition = 0xf4;
         inline constexpr uintptr_t AbsoluteRotation = 0xd0;
         inline constexpr uintptr_t AbsoluteSize = 0xfc;
    }

    namespace World {
         inline constexpr uintptr_t Gravity = 0x298;
         inline constexpr uintptr_t FallenPartsDestroyHeight = 0x28c;
         inline constexpr uintptr_t Primitives = 0x320;
         inline constexpr uintptr_t worldStepsPerSec = 0x8f8;
    }

    namespace Primitive {
         inline constexpr uintptr_t Size = 0x1c4;
         inline constexpr uintptr_t Flags = 0x1be;
         inline constexpr uintptr_t PrimitiveFlags = 0x1be;
         inline constexpr uintptr_t Rotation = 0xb0;
         inline constexpr uintptr_t Position = 0xd4;
         inline constexpr uintptr_t AssemblyLinearVelocity = 0xe0;
         inline constexpr uintptr_t AssemblyAngularVelocity = 0xec;
         inline constexpr uintptr_t Material = 0x256;
    }

    namespace PrimitiveFlags {
         inline constexpr uintptr_t Anchored = 0x1;
         inline constexpr uintptr_t CanCollide = 0x2;
         inline constexpr uintptr_t CanTouch = 0x4;
         inline constexpr uintptr_t CanQuery = 0x8;
    }

    namespace LuauObject {
         inline constexpr uintptr_t page_size = 0x20;
         inline constexpr uintptr_t page_block = 0x24;
         inline constexpr uintptr_t page_data = 0x40;
    }

    namespace LuauGlobal {
         inline constexpr uintptr_t page_next_all = 0x8;
         inline constexpr uintptr_t dummynode = 0x6bde900;
    }

    namespace TechniqueArray {
         inline constexpr uintptr_t BeginOffset = 0x0;
         inline constexpr uintptr_t EndOffset = 0x8;
    }

    namespace MaterialLayer {
         inline constexpr uintptr_t Stride = 0x88;
    }

    namespace FastClusterEntity::Context {
         inline constexpr uintptr_t PrimitivePoolPtr = 0x198;
    }

    namespace FastClusterEntity::PrimitivePool {
         inline constexpr uintptr_t ArrayBase = 0x20;
    }

    namespace FastClusterEntity::PrimitiveRecord {
         inline constexpr uintptr_t Stride = 0x30;
    }

    namespace D3D11Device {
         inline constexpr uintptr_t CreateBuffer = 0x3;
         inline constexpr uintptr_t CreateTexture2D = 0x5;
         inline constexpr uintptr_t CreateShaderResourceView = 0x7;
         inline constexpr uintptr_t CreateRenderTargetView = 0x9;
         inline constexpr uintptr_t CreateVertexShader = 0xc;
         inline constexpr uintptr_t CreatePixelShader = 0xf;
         inline constexpr uintptr_t CreateBlendState = 0x14;
         inline constexpr uintptr_t CreateDepthStencilState = 0x15;
         inline constexpr uintptr_t CreateRasterizerState = 0x16;
         inline constexpr uintptr_t CreateSamplerState = 0x17;
    }

    namespace D3D11Context {
         inline constexpr uintptr_t PSSetShaderResources = 0x8;
         inline constexpr uintptr_t PSSetShader = 0x9;
         inline constexpr uintptr_t PSSetSamplers = 0xa;
         inline constexpr uintptr_t VSSetShader = 0xb;
         inline constexpr uintptr_t Draw = 0xd;
         inline constexpr uintptr_t PSSetConstantBuffers = 0x10;
         inline constexpr uintptr_t IASetInputLayout = 0x11;
         inline constexpr uintptr_t GSSetShader = 0x17;
         inline constexpr uintptr_t IASetPrimitiveTopology = 0x18;
         inline constexpr uintptr_t OMSetRenderTargets = 0x21;
         inline constexpr uintptr_t OMSetBlendState = 0x23;
         inline constexpr uintptr_t OMSetDepthStencilState = 0x24;
         inline constexpr uintptr_t RSSetState = 0x2b;
         inline constexpr uintptr_t RSSetViewports = 0x2c;
         inline constexpr uintptr_t UpdateSubresource = 0x30;
         inline constexpr uintptr_t ClearRenderTargetView = 0x32;
         inline constexpr uintptr_t PSGetShaderResources = 0x49;
         inline constexpr uintptr_t PSGetShader = 0x4a;
         inline constexpr uintptr_t PSGetSamplers = 0x4b;
         inline constexpr uintptr_t VSGetShader = 0x4c;
         inline constexpr uintptr_t PSGetConstantBuffers = 0x4d;
         inline constexpr uintptr_t IAGetInputLayout = 0x4e;
         inline constexpr uintptr_t IAGetPrimitiveTopology = 0x53;
         inline constexpr uintptr_t OMGetRenderTargets = 0x59;
         inline constexpr uintptr_t OMGetBlendState = 0x5b;
         inline constexpr uintptr_t OMGetDepthStencilState = 0x5c;
         inline constexpr uintptr_t RSGetState = 0x5e;
         inline constexpr uintptr_t RSGetViewports = 0x5f;
    }

    namespace DxgiSwapChain {
         inline constexpr uintptr_t Present = 0x8;
         inline constexpr uintptr_t GetBuffer = 0x9;
    }

    namespace NativeChams {
         inline constexpr uintptr_t DrawWrapperRet = 0x330152b;
         inline constexpr uintptr_t WrapperRetStep = 0x60;
         inline constexpr uintptr_t DescGeometry = 0x0;
         inline constexpr uintptr_t EntityDrawRet = 0x44e661b;
         inline constexpr uintptr_t ItemSlot = 0x0;
         inline constexpr uintptr_t ItemDesc = 0x10;
    }

    namespace Alloc {
         inline constexpr uintptr_t SharedAddRef = 0x77de70;
         inline constexpr uintptr_t SharedRelease = 0x752010;
         inline constexpr uintptr_t Malloc = 0x751fb0;
         inline constexpr uintptr_t DefaultArena = 0x93b2430;
    }

    namespace DamageMods {
         inline constexpr uintptr_t RemoteEventFireServerDesc = 0x8b5cd10;
         inline constexpr uintptr_t RemoteEventFireServerRva = 0xa06f30;
         inline constexpr uintptr_t ReflectionDescName = 0x8;
         inline constexpr uintptr_t ReflectionDescOwner = 0x30;
         inline constexpr uintptr_t ReflectionBoundFn = 0xb0;
    }

    namespace LightingParameters {
         inline constexpr uintptr_t TrueSunPosition = 0x168;
         inline constexpr uintptr_t TrueMoonPosition = 0x174;
         inline constexpr uintptr_t LightDirection = 0x158;
         inline constexpr uintptr_t Source = 0x164;
         inline constexpr uintptr_t LightColor = 0x14c;
         inline constexpr uintptr_t SkyAmbient = 0x140;
         inline constexpr uintptr_t GeographicLatitude = 0x120;
    }

    namespace Variant {
         inline constexpr uintptr_t TypeBool = 0x9381d20;
         inline constexpr uintptr_t TypeDouble = 0x9381e60;
         inline constexpr uintptr_t TypeString = 0x9381eb0;
         inline constexpr uintptr_t TypeInstance = 0x9381be0;
         inline constexpr uintptr_t TypeVector3 = 0x9381f00;
         inline constexpr uintptr_t Storage = 0x10;
         inline constexpr uintptr_t Size = 0x40;
         inline constexpr uintptr_t MgrBool = 0x92b14b0;
         inline constexpr uintptr_t MgrDouble = 0x92b1858;
         inline constexpr uintptr_t MgrString = 0x92b12e0;
         inline constexpr uintptr_t MgrInstance = 0x92b16d0;
         inline constexpr uintptr_t MgrVector3 = 0x92b19f0;
         inline constexpr uintptr_t MgrFloat = 0x92b1298;
         inline constexpr uintptr_t MgrInt = 0x92b1308;
         inline constexpr uintptr_t MgrVector2 = 0x92b2ea0;
         inline constexpr uintptr_t MgrColor3 = 0x92b31e8;
         inline constexpr uintptr_t MgrCFrame = 0x92b16b8;
    }

    namespace TaskScheduler {
         inline constexpr uintptr_t Pointer = 0x938a388;
         inline constexpr uintptr_t JobStart = 0x2c8;
         inline constexpr uintptr_t JobEnd = 0x2d0;
         inline constexpr uintptr_t JobName = 0x18;
         inline constexpr uintptr_t MaxFps = 0x208;
         inline constexpr uintptr_t MaxFPS = 0x208;
    }

    namespace RenderJob {
         inline constexpr uintptr_t RenderView = 0x1e0;
         inline constexpr uintptr_t FrameDtAlt = 0xb8;
         inline constexpr uintptr_t FrameDt = 0xc0;
         inline constexpr uintptr_t FakeDataModel = 0x38;
         inline constexpr uintptr_t RealDataModel = 0x1f8;
    }

    namespace FFlags {
         inline constexpr uintptr_t TargetTimeDelayFacctorTenths = 0x86b7620;
         inline constexpr uintptr_t GameNetDontSendRedundantDeltaPositionMillionth = 0x86b7b08;
         inline constexpr uintptr_t NextGenReplicatorEnabledWrite = 0x86be7e0;
         inline constexpr uintptr_t GameNetDontSendRedundantNumTimes = 0x8702d88;
         inline constexpr uintptr_t GameNetDontSendRedundantDeltaThresholdMillionth = 0x8702da0;
         inline constexpr uintptr_t GameNetOptimizeParallelPhysicsSendAssemblyBatch = 0x8703328;
         inline constexpr uintptr_t DataSenderMaxJoinBandwidthBps = 0x8703dc8;
         inline constexpr uintptr_t DataSenderMaxBandwidthBps = 0x8703de0;
         inline constexpr uintptr_t DataSenderRate = 0x8703df8;
         inline constexpr uintptr_t DataSenderMaxBandwidthBpsMultiplier = 0x8703e10;
         inline constexpr uintptr_t DataSenderMaxJoinBandwidthBpsMultiplier = 0x8703e28;
         inline constexpr uintptr_t PhysicsSenderMaxBandwidthBpsScaling = 0x8703e68;
         inline constexpr uintptr_t PhysicsSenderMaxBandwidthBps = 0x8703e80;
         inline constexpr uintptr_t GameNetPVHeaderTranslationZeroCutoffExponent = 0x8705578;
         inline constexpr uintptr_t GameNetCompressionLodByteBudgetThresholdPct = 0x87055c0;
         inline constexpr uintptr_t GameNetPVHeaderRotationalVelocityZeroCutoffExponent = 0x87055f0;
         inline constexpr uintptr_t GameNetPVHeaderLinearVelocityZeroCutoffExponent = 0x8705608;
         inline constexpr uintptr_t GameNetPVHeaderRotationOrientIdToleranceExponent = 0x8705620;
         inline constexpr uintptr_t GameNetLocalSpaceMaxSendIndex = 0x8705728;
    }

    namespace TouchSend {
         inline constexpr uintptr_t Make = 0x4cc1590;
    }

}
