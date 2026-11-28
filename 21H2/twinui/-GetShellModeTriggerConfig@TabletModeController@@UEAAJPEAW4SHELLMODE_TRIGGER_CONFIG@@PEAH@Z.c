/*
 * XREFs of ?GetShellModeTriggerConfig@TabletModeController@@UEAAJPEAW4SHELLMODE_TRIGGER_CONFIG@@PEAH@Z @ 0x1800D29B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1RegistryKey@AssignedAccess@Internal@Windows@@QEAA@XZ @ 0x180026480 (--1RegistryKey@AssignedAccess@Internal@Windows@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180031AD0 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z @ 0x18003EE28 (-IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTelemetry@@P6AXXZ@Z @ 0x18003EF94 (-get@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTel.c)
 *     ?SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z @ 0x1800D2E98 (-SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z.c)
 *     ?TMCDeleteShellModeTriggerSetting_@TabletModeControllerTelemetry@@QEAAXXZ @ 0x1800D2ED0 (-TMCDeleteShellModeTriggerSetting_@TabletModeControllerTelemetry@@QEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopTouchImprovementDefaultChange@@@details@wil@@QEAA_NXZ @ 0x1800D3124 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopTouchImprovementDefaultCha.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x180186F88 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopTouchImprovementForTabletPosture@@@details@wil@@QEAA_NXZ @ 0x1803DABE4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopTouchImprovem_ea_1803DABE4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TabletModeController::GetShellModeTriggerConfig(
        TabletModeController *this,
        enum SHELLMODE_TRIGGER_CONFIG *a2,
        int *a3)
{
  unsigned int v6; // r14d
  __m128i *p_si128; // r15
  __int64 i; // rbx
  unsigned int v9; // eax
  unsigned int *v10; // r8
  signed int v11; // ebx
  LSTATUS v12; // eax
  LSTATUS v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rcx
  TabletModeControllerTelemetry *v16; // rcx
  bool v17; // zf
  __int64 v18; // rdx
  __int64 v19; // rdx
  __m128i si128; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  unsigned int v23; // [rsp+88h] [rbp+38h] BYREF
  HKEY hKey; // [rsp+90h] [rbp+40h] BYREF

  *a3 = 1;
  *(_DWORD *)a2 = 1;
  si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffff80000002ffffffff80000001);
  v6 = 0;
  p_si128 = &si128;
  for ( i = -2147483647LL; ; i = p_si128->m128i_i64[0] )
  {
    if ( SHRegGetDWORD(
           (HKEY)i,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
           L"ConvertibleSlateModePromptPreference",
           &v23) < 0 )
      goto LABEL_21;
    v9 = v23;
    if ( v23 > 2 || i == -2147483646 && v23 == 2 )
      goto LABEL_21;
    if ( i != -2147483647 )
      goto LABEL_31;
    if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopTouchImprovementDefaultChange>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopTouchImprovementDefaultChange>::GetImpl'::`2'::impl)
      || *((_BYTE *)this + 146) )
    {
      break;
    }
    v9 = v23;
    if ( v23 != 1 )
      goto LABEL_30;
    if ( (unsigned int)SHRegValueExists(
                         HKEY_LOCAL_MACHINE,
                         L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\ConvertibleSlateModePromptPreference",
                         v10) )
      break;
    *((_BYTE *)this + 146) = 1;
    v11 = SHRegSetDWORD(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\TabletMode\\",
            L"STCDefaultMigrationCompleted",
            1u);
    if ( v11 < 0 )
    {
      v19 = 397LL;
      goto LABEL_27;
    }
    hKey = 0LL;
    v12 = RegOpenKeyExW(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
            0,
            2u,
            &hKey);
    v11 = v12;
    if ( v12 > 0 )
      v11 = (unsigned __int16)v12 | 0x80070000;
    if ( v11 < 0 )
    {
      v18 = 400LL;
LABEL_25:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v18,
        (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        (const char *)(unsigned int)v11);
      Windows::Internal::AssignedAccess::RegistryKey::~RegistryKey(&hKey);
      return (unsigned int)v11;
    }
    v13 = RegDeleteValueW(hKey, L"ConvertibleSlateModePromptPreference");
    v11 = v13;
    if ( v13 > 0 )
      v11 = (unsigned __int16)v13 | 0x80070000;
    if ( v11 < 0 )
    {
      v18 = 401LL;
      goto LABEL_25;
    }
    if ( TabletModeControllerTelemetry::IsEnabled(v14) )
    {
      wil::details::static_lazy<TabletModeControllerTelemetry>::get(
        v15,
        _lambda_f8aecc173107acd1c48966a4b04e60c6_::_lambda_invoker_cdecl_);
      TabletModeControllerTelemetry::TMCDeleteShellModeTriggerSetting_(v16);
    }
    Windows::Internal::AssignedAccess::RegistryKey::~RegistryKey(&hKey);
LABEL_21:
    ++v6;
    p_si128 = (__m128i *)((char *)p_si128 + 8);
    v17 = v6 == 2;
    if ( v6 >= 2 )
      goto LABEL_32;
  }
  v9 = v23;
LABEL_30:
  *a3 = 0;
LABEL_31:
  *(_DWORD *)a2 = v9;
  v17 = v6 == 2;
LABEL_32:
  if ( v17 )
    *(_DWORD *)a2 = !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopTouchImprovementForTabletPosture>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopTouchImprovementForTabletPosture>::GetImpl'::`2'::impl)
                 || !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopTouchImprovementDefaultChange>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopTouchImprovementDefaultChange>::GetImpl'::`2'::impl)
                 && (SHRegGetDWORD(
                       HKEY_CURRENT_USER,
                       (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\TabletMode\\",
                       (const WCHAR *)L"TabletPostureImprovements",
                       &v23) < 0
                  || !v23);
  if ( !*((_BYTE *)this + 146) )
  {
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopTouchImprovementDefaultChange>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopTouchImprovementDefaultChange>::GetImpl'::`2'::impl) )
    {
      v11 = SHRegSetDWORD(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\TabletMode\\",
              L"STCDefaultMigrationCompleted",
              0);
      if ( v11 < 0 )
      {
        v19 = 445LL;
LABEL_27:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v19,
          (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
          (const char *)(unsigned int)v11);
        return (unsigned int)v11;
      }
    }
    *((_BYTE *)this + 146) = 1;
  }
  return 0LL;
}
