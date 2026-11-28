/*
 * XREFs of ?RuntimeClassInitialize@TabletModeController@@QAEJXZ @ 0x10106759
 * Callers:
 *     ??$MakeAndInitialize@VTabletModeController@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x10106B81 (--$MakeAndInitialize@VTabletModeController@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnkno.c)
 * Callees:
 *     ??0?$ComPtr@UISharedBitmap@@@WRL@Microsoft@@QAE@XZ @ 0x100AD470 (--0-$ComPtr@UISharedBitmap@@@WRL@Microsoft@@QAE@XZ.c)
 *     ?SetTMState@TabletModeStateHelper@@QAEXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x100AE206 (-SetTMState@TabletModeStateHelper@@QAEXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 *     ??1RegistryKey@AssignedAccess@Internal@Windows@@QAE@XZ @ 0x100AED43 (--1RegistryKey@AssignedAccess@Internal@Windows@@QAE@XZ.c)
 *     ?QueryTabletMode@TabletModeHelpers@@YGJPAW4_TABLETMODESTATE@@@Z @ 0x100BB0C8 (-QueryTabletMode@TabletModeHelpers@@YGJPAW4_TABLETMODESTATE@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?InitializeModeTriggerCachedValue@TabletModeController@@AAEJXZ @ 0x100ED3DB (-InitializeModeTriggerCachedValue@TabletModeController@@AAEJXZ.c)
 *     ?CreateShellSessionSubKey@@YGJPBGKPA_NPAPAUHKEY__@@@Z @ 0x100EDE8D (-CreateShellSessionSubKey@@YGJPBGKPA_NPAPAUHKEY__@@@Z.c)
 *     ?HandleSwitchModeTelemetry@TabletModeController@@AAEXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x100FDA74 (-HandleSwitchModeTelemetry@TabletModeController@@AAEXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z @ 0x100FEF6D (-RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z.c)
 *     ??$TabletModeSettings@AAW4SHELLMODE_PREFERENCE@@AAW4SHELLMODE_TRIGGER_CONFIG@@_N@TabletModeControllerTelemetry@@SGXAAW4SHELLMODE_PREFERENCE@@AAW4SHELLMODE_TRIGGER_CONFIG@@$$QA_N@Z @ 0x101065EB (--$TabletModeSettings@AAW4SHELLMODE_PREFERENCE@@AAW4SHELLMODE_TRIGGER_CONFIG@@_N@TabletModeContr.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?UpdateAbsoluteTimer@TabletModeController@@AAEXXZ @ 0x10106A4D (-UpdateAbsoluteTimer@TabletModeController@@AAEXXZ.c)
 *     ?PublishWnfStateData@TabletModeController@@CGXW4_TABLETMODESTATE@@@Z @ 0x10106A95 (-PublishWnfStateData@TabletModeController@@CGXW4_TABLETMODESTATE@@@Z.c)
 *     ?TabletModeToast_Initialize@@YGJXZ @ 0x10106AC3 (-TabletModeToast_Initialize@@YGJXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$TabletModeCSMEvent@AAW4CSMState@@AAW41@AAW4TabletModeState@@AAW42@AAW4_TMCTRIGGER@@AAW4SHELLMODE_TRIGGER_CONFIG@@AAH@TabletModeControllerTelemetry@@SGXAAW4CSMState@@0AAW4TabletModeState@@1AAW4_TMCTRIGGER@@AAW4SHELLMODE_TRIGGER_CONFIG@@AAH@Z @ 0x1014F5E6 (--$TabletModeCSMEvent@AAW4CSMState@@AAW41@AAW4TabletModeState@@AAW42@AAW4_TMCTRIGGER@@AAW4SHELLM.c)
 *     ?HasConvertibleSlateModeChanged@TabletModeHelpers@@YG_NXZ @ 0x10150732 (-HasConvertibleSlateModeChanged@TabletModeHelpers@@YG_NXZ.c)
 *     ?SHRegValueExists@@YGHPAUHKEY__@@PBGPAK@Z @ 0x10150A14 (-SHRegValueExists@@YGHPAUHKEY__@@PBGPAK@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopTouchImprovementDefaultChange@@@details@wil@@QAE_NXZ @ 0x10150BC8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopTouchImprovementDefaultCha.c)
 *     ?SHRegGetBOOL@@YGJPAUHKEY__@@PBG1PAH@Z @ 0x101CBE2E (-SHRegGetBOOL@@YGJPAUHKEY__@@PBG1PAH@Z.c)
 */

void *__thiscall TabletModeController::RuntimeClassInitialize(TabletModeController *this)
{
  void *v2; // eax
  void *v3; // esi
  void *v5; // eax
  void *v6; // eax
  void *v7; // eax
  int v8; // edi
  int BOOL; // eax
  bool v10; // al
  char v11; // dl
  int v12; // ecx
  int v13; // eax
  PHKEY v14; // ecx
  HKEY v15; // ecx
  bool v16; // al
  int v17; // ecx
  int v18; // edx
  PTP_TIMER ThreadpoolTimer; // eax
  unsigned __int64 v20; // [esp-14h] [ebp-54h]
  bool *v21; // [esp+0h] [ebp-40h]
  char *v22; // [esp+4h] [ebp-3Ch]
  int v23; // [esp+8h] [ebp-38h]
  int v24; // [esp+Ch] [ebp-34h] BYREF
  int v25; // [esp+10h] [ebp-30h] BYREF
  int v26; // [esp+14h] [ebp-2Ch] BYREF
  int v27; // [esp+18h] [ebp-28h] BYREF
  unsigned __int16 v28[3]; // [esp+1Ch] [ebp-24h] BYREF
  bool v29; // [esp+22h] [ebp-1Eh] BYREF
  _BYTE v30[17]; // [esp+23h] [ebp-1Dh] BYREF
  int v31; // [esp+34h] [ebp-Ch]
  int v32; // [esp+38h] [ebp-8h]
  int retaddr; // [esp+44h] [ebp+4h]

  *(GUID *)&v30[1] = _GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a;
  v31 = 0;
  v32 = 0;
  v2 = (void *)CImmersiveShellComponent::RegisterServiceInformation(
                 (TabletModeController *)((char *)this + 20),
                 (const struct CImmersiveShellComponent::ISC_SERVICE *)&v30[1],
                 1u);
  v3 = v2;
  if ( (int)v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      40,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      v2,
      (unsigned int)v21,
      v22,
      v23);
    return v3;
  }
  v5 = (void *)TabletModeToast_Initialize();
  v3 = v5;
  if ( (int)v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      41,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      v5,
      (unsigned int)v21,
      v22,
      v23);
    return v3;
  }
  v30[0] = 1;
  if ( (int)TabletModeHelpers::QueryTabletMode((_DWORD *)this + 25) >= 0 )
    CreateShellSessionSubKey(
      1u,
      (const WCHAR *)L"TabletModeControllerInitialized",
      (unsigned __int16 *)v30,
      0,
      v21,
      (HKEY *)v22);
  v6 = (void *)TabletModeController::InitializeModeTriggerCachedValue(this);
  if ( v6 != (void *)-2147024894 )
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      v6,
      (unsigned int)v21,
      v22,
      v23);
  if ( v30[0] )
  {
    v7 = (void *)(*(int (__thiscall **)(_DWORD, char *, int *))(*((_DWORD *)this + 13) + 28))(
                   *(_DWORD *)(*((_DWORD *)this + 13) + 28),
                   (char *)this + 52,
                   &v27);
    v3 = v7;
    if ( (int)v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        64,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        v7,
        (unsigned int)v21,
        v22,
        v23);
      return v3;
    }
    v8 = 0;
    *(_DWORD *)v28 = 0;
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopTouchImprovementDefaultChange>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopTouchImprovementDefaultChange>::GetImpl'::`2'::impl) )
    {
      if ( v27 != 2 )
      {
        v10 = v27 == 0;
        goto LABEL_21;
      }
      BOOL = SHRegGetBOOL((HKEY)&stru_100375CC, v28, (const unsigned __int16 *)v21, (int *)v22);
      v8 = *(_DWORD *)v28;
      if ( BOOL >= 0
        && *(_DWORD *)v28
        && !GetSystemMetrics(4096)
        && TabletModeHelpers::HasConvertibleSlateModeChanged((TabletModeHelpers *)v21)
        && !GetSystemMetrics(8195) )
      {
LABEL_20:
        v10 = 1;
        goto LABEL_21;
      }
    }
    else
    {
      if ( !v27 )
        goto LABEL_20;
      if ( v27 == 2 )
      {
        v13 = SHRegGetBOOL((HKEY)&stru_100375CC, v28, (const unsigned __int16 *)v21, (int *)v22);
        v8 = *(_DWORD *)v28;
        if ( v13 >= 0 )
        {
          if ( *(_DWORD *)v28 )
            goto LABEL_20;
        }
      }
    }
    v10 = 0;
LABEL_21:
    v11 = *((_BYTE *)this + 404);
    if ( v11 && v10 )
    {
      *((_DWORD *)this + 25) = 1;
      v12 = 1;
    }
    else
    {
      *((_DWORD *)this + 25) = 0;
      v12 = 0;
      if ( v10 && !v11 )
        *((_DWORD *)this + 109) = 5;
    }
    TabletModeController::HandleSwitchModeTelemetry((RTL_SRWLOCK *)this, v12, (*((_DWORD *)this + 109) == 5) + 7);
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopTouchImprovementDefaultChange>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopTouchImprovementDefaultChange>::GetImpl'::`2'::impl) )
    {
      Microsoft::WRL::ComPtr<ISharedBitmap>::ComPtr<ISharedBitmap>(&v26);
      v16 = !RegOpenKeyExW(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\TabletMode",
               0,
               0x20019u,
               v14)
         && SHRegValueExists(v15, (const unsigned __int16 *)v21, (unsigned int *)v22);
      *((_BYTE *)this + 142) = v16;
      Windows::Internal::AssignedAccess::RegistryKey::~RegistryKey((Windows::Internal::AssignedAccess::RegistryKey *)&v26);
    }
    v25 = 1;
    v24 = 1;
    (*(void (__thiscall **)(_DWORD, char *, int *, int *))(*((_DWORD *)this + 13) + 24))(
      *(_DWORD *)(*((_DWORD *)this + 13) + 24),
      (char *)this + 52,
      &v25,
      &v24);
    *((_DWORD *)this + 89) = v25;
    *((_DWORD *)this + 90) = v24;
    TabletModeStateHelper::SetTMState((_DWORD *)this + 84, *((_DWORD *)this + 25), (*((_DWORD *)this + 109) == 5) + 7);
    HIDWORD(v20) = v17 + 12;
    LODWORD(v20) = v17 + 8;
    TabletModeControllerTelemetry::TabletModeCSMEvent<enum CSMState &,enum CSMState &,enum TabletModeState &,enum TabletModeState &,enum _TMCTRIGGER &,enum SHELLMODE_TRIGGER_CONFIG &,int &>(
      v20,
      v17,
      v17 + 4,
      v17 + 16,
      (int)this + 356,
      v18);
    v29 = v8 != 0;
    TabletModeControllerTelemetry::TabletModeSettings<enum SHELLMODE_PREFERENCE &,enum SHELLMODE_TRIGGER_CONFIG &,bool>(
      &v27,
      &v25,
      (unsigned __int8 *)&v29);
    TabletModeController::PublishWnfStateData(*((_DWORD *)this + 25));
    ThreadpoolTimer = CreateThreadpoolTimer(TabletModeController::s_TelemetryTimerCallback, this, 0);
    *((_DWORD *)this + 111) = ThreadpoolTimer;
    if ( ThreadpoolTimer )
      TabletModeController::UpdateAbsoluteTimer(this);
  }
  return 0;
}
