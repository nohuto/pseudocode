/*
 * XREFs of ?GetShellModeTriggerConfig@TabletModeController@@UAGJPAW4SHELLMODE_TRIGGER_CONFIG@@PAH@Z @ 0x101504F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1RegistryKey@AssignedAccess@Internal@Windows@@QAE@XZ @ 0x100AED43 (--1RegistryKey@AssignedAccess@Internal@Windows@@QAE@XZ.c)
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x100B6D1F (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     ?IsEnabled@TabletModeControllerTelemetry@@SG_NE_K@Z @ 0x100CB248 (-IsEnabled@TabletModeControllerTelemetry@@SG_NE_K@Z.c)
 *     ?Instance@TabletModeControllerTelemetry@@KGPAV1@XZ @ 0x100CF3EB (-Instance@TabletModeControllerTelemetry@@KGPAV1@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?TMCDeleteShellModeTriggerSetting_@TabletModeControllerTelemetry@@QAEXXZ @ 0x10150A2A (-TMCDeleteShellModeTriggerSetting_@TabletModeControllerTelemetry@@QAEXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopTouchImprovementDefaultChange@@@details@wil@@QAE_NXZ @ 0x10150BC8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopTouchImprovementDefaultCha.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopTouchImprovementForTabletPosture@@@details@wil@@QAE_NXZ @ 0x10150C39 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopTouchImproveme_ea_10150C39.c)
 *     ?SHRegSetDWORD@@YGJPAUHKEY__@@PBG1K@Z @ 0x101E0187 (-SHRegSetDWORD@@YGJPAUHKEY__@@PBG1K@Z.c)
 */

void *__stdcall TabletModeController::GetShellModeTriggerConfig(
        TabletModeController *this,
        enum SHELLMODE_TRIGGER_CONFIG *a2,
        int *a3)
{
  int v3; // ebx
  HKEY v4; // esi
  unsigned int v5; // eax
  void *v6; // esi
  LSTATUS v7; // eax
  bool v8; // sf
  LSTATUS v9; // eax
  int v10; // ecx
  bool v11; // sf
  TabletModeControllerTelemetry *v12; // ecx
  int v13; // edx
  int v14; // edx
  unsigned __int64 v16; // [esp-4h] [ebp-34h]
  const unsigned __int16 *v17; // [esp+0h] [ebp-30h]
  unsigned int *v18; // [esp+4h] [ebp-2Ch]
  int v19; // [esp+8h] [ebp-28h]
  _DWORD v20[2]; // [esp+10h] [ebp-20h]
  int v21; // [esp+18h] [ebp-18h] BYREF
  unsigned int pvData; // [esp+1Ch] [ebp-14h] BYREF
  HKEY phkResult[4]; // [esp+20h] [ebp-10h] BYREF
  int retaddr; // [esp+34h] [ebp+4h]

  v20[0] = -2147483647;
  v3 = 0;
  v20[1] = -2147483646;
  *a3 = 1;
  *(_DWORD *)a2 = 1;
  while ( 1 )
  {
    v4 = (HKEY)v20[v3];
    if ( SHRegGetDWORD(
           L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
           v4,
           L"ConvertibleSlateModePromptPreference",
           &pvData,
           v17,
           v18) < 0 )
      goto LABEL_21;
    v5 = pvData;
    if ( pvData > 2 || v4 == HKEY_LOCAL_MACHINE && pvData == 2 )
      goto LABEL_21;
    if ( v4 != HKEY_CURRENT_USER )
      goto LABEL_31;
    if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopTouchImprovementDefaultChange>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopTouchImprovementDefaultChange>::GetImpl'::`2'::impl)
      || *((_BYTE *)this + 90) )
    {
      break;
    }
    v5 = pvData;
    if ( pvData != 1 )
      goto LABEL_30;
    if ( !RegQueryValueExW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\ConvertibleSlateModePromptPreference",
            0,
            0,
            0,
            0) )
      break;
    *((_BYTE *)this + 90) = 1;
    v6 = (void *)SHRegSetDWORD((HKEY)&stru_10046C84, 1u, v17, (unsigned int)v18);
    if ( (int)v6 < 0 )
    {
      v14 = 397;
      goto LABEL_27;
    }
    phkResult[0] = 0;
    phkResult[3] = (HKEY)-1;
    v7 = RegOpenKeyExW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
           0,
           2u,
           phkResult);
    v6 = (void *)v7;
    v8 = v7 < 0;
    if ( v7 > 0 )
    {
      v6 = (void *)((unsigned __int16)v7 | 0x80070000);
      v8 = 1;
    }
    if ( v8 )
    {
      v13 = 400;
LABEL_25:
      wil::details::in1diag3::Return_Hr(
        v13,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        v6,
        HIDWORD(v16),
        (const char *)v18,
        v19);
      Windows::Internal::AssignedAccess::RegistryKey::~RegistryKey((Windows::Internal::AssignedAccess::RegistryKey *)phkResult);
      return v6;
    }
    v9 = RegDeleteValueW(phkResult[0], L"ConvertibleSlateModePromptPreference");
    v6 = (void *)v9;
    v11 = v9 < 0;
    if ( v9 > 0 )
    {
      v6 = (void *)((unsigned __int16)v9 | 0x80070000);
      v11 = 1;
    }
    if ( v11 )
    {
      v13 = 401;
      goto LABEL_25;
    }
    LODWORD(v16) = v10;
    if ( TabletModeControllerTelemetry::IsEnabled(v10, v16) )
    {
      TabletModeControllerTelemetry::Instance();
      TabletModeControllerTelemetry::TMCDeleteShellModeTriggerSetting_(v12);
    }
    Windows::Internal::AssignedAccess::RegistryKey::~RegistryKey((Windows::Internal::AssignedAccess::RegistryKey *)phkResult);
LABEL_21:
    if ( (unsigned int)++v3 >= 2 )
      goto LABEL_32;
  }
  v5 = pvData;
LABEL_30:
  *a3 = 0;
LABEL_31:
  *(_DWORD *)a2 = v5;
LABEL_32:
  if ( v3 == 2 )
    *(_DWORD *)a2 = !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopTouchImprovementForTabletPosture>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopTouchImprovementForTabletPosture>::GetImpl'::`2'::impl)
                 || !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopTouchImprovementDefaultChange>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopTouchImprovementDefaultChange>::GetImpl'::`2'::impl)
                 && (SHRegGetDWORD(
                       (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\TabletMode\\",
                       HKEY_CURRENT_USER,
                       (const WCHAR *)&stru_10046D98,
                       &v21,
                       v17,
                       v18) < 0
                  || !v21);
  if ( !*((_BYTE *)this + 90) )
  {
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopTouchImprovementDefaultChange>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopTouchImprovementDefaultChange>::GetImpl'::`2'::impl) )
    {
      v6 = (void *)SHRegSetDWORD((HKEY)&stru_10046C84, 0, v17, (unsigned int)v18);
      if ( (int)v6 < 0 )
      {
        v14 = 445;
LABEL_27:
        wil::details::in1diag3::Return_Hr(
          v14,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
          v6,
          HIDWORD(v16),
          (const char *)v18,
          v19);
        return v6;
      }
    }
    *((_BYTE *)this + 90) = 1;
  }
  return 0;
}
