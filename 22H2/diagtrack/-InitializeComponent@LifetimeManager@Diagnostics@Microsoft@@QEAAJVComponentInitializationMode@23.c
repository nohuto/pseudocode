/*
 * XREFs of ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23@AEBUInProcInitConfig@123@@Z @ 0x180178630
 * Callers:
 *     ?ManagedHostMain@@YAXXZ @ 0x18015B4E8 (-ManagedHostMain@@YAXXZ.c)
 *     ?StandaloneAgentMain@@YAXXZ @ 0x18015C31C (-StandaloneAgentMain@@YAXXZ.c)
 *     ?StandaloneMain@@YAXXZ @ 0x18015C4A8 (-StandaloneMain@@YAXXZ.c)
 *     ?SvcInit@@YAJXZ @ 0x18015C920 (-SvcInit@@YAJXZ.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015A7C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180058AC4 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18005CD08 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x180061840 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800A1030 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800A2A30 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ?SetUTCEnvironmentVariables@Os@Utils@Diagnostics@Microsoft@@SAJXZ @ 0x18015C0DC (-SetUTCEnvironmentVariables@Os@Utils@Diagnostics@Microsoft@@SAJXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate@@@details@wil@@QEAA_NXZ @ 0x180166BDC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate@@@details@.c)
 *     ?CaptureDmaApplicability@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180175248 (-CaptureDmaApplicability@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?CaptureInitialAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801752C0 (-CaptureInitialAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180177F30 (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18017889C (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x18017B510 (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 *     ?InitializeInProcAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x18017BE2C (-InitializeInProcAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 *     ?InitializeManagedHost@LifetimeManager@Diagnostics@Microsoft@@AEAA_NXZ @ 0x18017C044 (-InitializeManagedHost@LifetimeManager@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?SetResultFromCaughtExceptionCallback@wil@@YAXP6AJXZ@Z @ 0x18017CA24 (-SetResultFromCaughtExceptionCallback@wil@@YAXP6AJXZ@Z.c)
 *     ?SetResultLoggingCallback@wil@@YAXP6AXAEBUFailureInfo@1@@Z@Z @ 0x18017CA78 (-SetResultLoggingCallback@wil@@YAXP6AXAEBUFailureInfo@1@@Z@Z.c)
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18017CC9C (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x18019C16C (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_view.c)
 *     ?Initialize@BlackBox@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801B0D6C (-Initialize@BlackBox@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SetAllowedToProcessData@InitialConsentManager@Diagnostics@Microsoft@@QEAAXVSetAllowedToProcessDataReason@23@@Z @ 0x1801B1120 (-SetAllowedToProcessData@InitialConsentManager@Diagnostics@Microsoft@@QEAAXVSetAllowedToProcessD.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::LifetimeManager::InitializeComponent(
        __int64 a1,
        void (*a2)(const struct wil::FailureInfo *),
        const struct Microsoft::Diagnostics::LifetimeManager::InProcInitConfig *a3)
{
  __int16 v4; // r14
  int (*v6)(void); // rdx
  wil *v7; // rcx
  const char *v8; // r9
  int v9; // eax
  __int64 v11; // rdx
  __int64 v12; // r8
  const char *v13; // r9
  bool v14; // al
  wil *v15; // rcx
  unsigned int v16; // edi
  const char *v17; // r9
  __int64 result; // rax
  wil *v19; // rcx
  wil *v20; // rcx
  unsigned int v21; // eax
  unsigned int v22; // eax
  unsigned int v23; // eax
  unsigned int v24; // [rsp+30h] [rbp-148h] BYREF
  Microsoft::Diagnostics::LifetimeManager *v25; // [rsp+38h] [rbp-140h]
  __int128 v26; // [rsp+40h] [rbp-138h] BYREF
  __int128 v27; // [rsp+50h] [rbp-128h] BYREF
  char *v28[28]; // [rsp+60h] [rbp-118h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  try
  {
    v4 = (__int16)a2;
    v25 = (Microsoft::Diagnostics::LifetimeManager *)a1;
    wil::SetResultLoggingCallback((wil *)a1, a2);
    wil::SetResultFromCaughtExceptionCallback(v7, v6);
    Microsoft::Diagnostics::BlackBox::Initialize((Microsoft::Diagnostics::BlackBox *)(a1 + 136));
    if ( (unsigned __int16)v4 <= 2u )
    {
      v9 = Microsoft::Diagnostics::Utils::Os::SetUTCEnvironmentVariables();
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x98,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
          (const char *)(unsigned int)v9);
        goto LABEL_25;
      }
      v26 = *(_OWORD *)&off_1802E54B0;
      *(_BYTE *)(a1 + 2243) = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v26);
      Microsoft::Diagnostics::LifetimeManager::CaptureInitialAuthorizationInfo((Microsoft::Diagnostics::LifetimeManager *)a1);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::GetImpl'::`2'::impl) )
        Microsoft::Diagnostics::LifetimeManager::CaptureDmaApplicability((Microsoft::Diagnostics::LifetimeManager *)a1);
      if ( !v4 )
      {
        v26 = *(_OWORD *)&off_1802E54E0;
        v27 = *(_OWORD *)&off_1802DD8D8;
        v24 = 0;
        Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
          (unsigned int)v28,
          (unsigned int)&v24,
          (unsigned int)&v27,
          (unsigned int)&v26,
          0);
        if ( (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v28) == 1 )
          v4 = 2;
        else
          v4 = 1;
        Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(v28, v11, v12, v13);
      }
    }
    *(_WORD *)(a1 + 2238) = v4;
    if ( v4 != 1 )
      Microsoft::Diagnostics::InitialConsentManager::SetAllowedToProcessData(a1 + 8, 0LL);
    *(_QWORD *)&v27 = a1;
    BYTE8(v27) = 1;
    switch ( *(_WORD *)(a1 + 2238) )
    {
      case 1:
        try
        {
          Microsoft::Diagnostics::LifetimeManager::InitializeHost((Microsoft::Diagnostics::LifetimeManager *)a1);
        }
        catch ( ... )
        {
          v23 = wil::ResultFromCaughtException(v20);
          v24 = v23;
          if ( v23 != -2147023781 )
            wil::details::in1diag3::FailFast_Hr(
              retaddr,
              209LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
              (const char *)v23);
          Microsoft::Diagnostics::LifetimeManager::UninitializeComponent(v25);
          return v24;
        }
        break;
      case 2:
        try
        {
          Microsoft::Diagnostics::LifetimeManager::InitializeAgent((Microsoft::Diagnostics::LifetimeManager *)a1);
        }
        catch ( ... )
        {
          v22 = wil::ResultFromCaughtException(v19);
          v24 = v22;
          if ( v22 != -2147023781 )
            wil::details::in1diag3::FailFast_Hr(
              retaddr,
              197LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
              (const char *)v22);
          Microsoft::Diagnostics::LifetimeManager::UninitializeComponent(v25);
          return v24;
        }
        break;
      case 3:
        Microsoft::Diagnostics::LifetimeManager::InitializeInProc((Microsoft::Diagnostics::LifetimeManager *)a1, a3);
        break;
      case 4:
        Microsoft::Diagnostics::LifetimeManager::InitializeInProcAgent(
          (Microsoft::Diagnostics::LifetimeManager *)a1,
          a3);
        break;
      case 5:
        try
        {
          v14 = Microsoft::Diagnostics::LifetimeManager::InitializeManagedHost((Microsoft::Diagnostics::LifetimeManager *)a1);
        }
        catch ( ... )
        {
          v21 = wil::ResultFromCaughtException(v15);
          v24 = v21;
          if ( v21 != -2147023781 )
            wil::details::in1diag3::FailFast_Hr(
              retaddr,
              230LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
              (const char *)v21);
          Microsoft::Diagnostics::LifetimeManager::UninitializeComponent(v25);
          return v24;
        }
        if ( !v14 )
        {
          v16 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0xE0,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
                  (const char *)0x23F);
          Microsoft::Diagnostics::LifetimeManager::UninitializeComponent((Microsoft::Diagnostics::LifetimeManager *)a1);
          return v16;
        }
        break;
      default:
LABEL_25:
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0xEB,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
          v8);
        JUMPOUT(0x180178894LL);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xF2,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
                           v17);
  }
  return result;
}
