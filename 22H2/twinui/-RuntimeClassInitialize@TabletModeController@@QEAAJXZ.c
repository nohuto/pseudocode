/*
 * XREFs of ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ @ 0x180087FDC
 * Callers:
 *     ??$MakeAndInitialize@VTabletModeController@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180087F44 (--$MakeAndInitialize@VTabletModeController@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnk.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1RegistryKey@AssignedAccess@Internal@Windows@@QEAA@XZ @ 0x180026480 (--1RegistryKey@AssignedAccess@Internal@Windows@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800283D0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?HandleSwitchModeTelemetry@TabletModeController@@AEAAXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x1800292D4 (-HandleSwitchModeTelemetry@TabletModeController@@AEAAXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 *     ?IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z @ 0x18003EA98 (-IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTelemetry@@P6AXXZ@Z @ 0x18003EC04 (-get@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTel.c)
 *     ?CreateShellSessionSubKey@@YAJPEBGKPEA_NPEAPEAUHKEY__@@@Z @ 0x18003FACC (-CreateShellSessionSubKey@@YAJPEBGKPEA_NPEAPEAUHKEY__@@@Z.c)
 *     ?InitializeModeTriggerCachedValue@TabletModeController@@AEAAJXZ @ 0x180041024 (-InitializeModeTriggerCachedValue@TabletModeController@@AEAAJXZ.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18004420C (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?UpdateAbsoluteTimer@TabletModeController@@AEAAXXZ @ 0x180088398 (-UpdateAbsoluteTimer@TabletModeController@@AEAAXXZ.c)
 *     ?PublishWnfStateData@TabletModeController@@CAXW4_TABLETMODESTATE@@@Z @ 0x18008840C (-PublishWnfStateData@TabletModeController@@CAXW4_TABLETMODESTATE@@@Z.c)
 *     ?QueryTabletMode@TabletModeHelpers@@YAJPEAW4_TABLETMODESTATE@@@Z @ 0x180088450 (-QueryTabletMode@TabletModeHelpers@@YAJPEAW4_TABLETMODESTATE@@@Z.c)
 *     ?TabletModeToast_Initialize@@YAJXZ @ 0x1800884B0 (-TabletModeToast_Initialize@@YAJXZ.c)
 *     ?TabletModeSettings_@TabletModeControllerTelemetry@@QEAAXW4SHELLMODE_PREFERENCE@@W4SHELLMODE_TRIGGER_CONFIG@@_N@Z @ 0x1800B666C (-TabletModeSettings_@TabletModeControllerTelemetry@@QEAAXW4SHELLMODE_PREFERENCE@@W4SHELLMODE_TRI.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     ??$TabletModeCSMEvent@AEAW4CSMState@@AEAW41@AEAW4TabletModeState@@AEAW42@AEAW4_TMCTRIGGER@@AEAW4SHELLMODE_TRIGGER_CONFIG@@AEAH@TabletModeControllerTelemetry@@SAXAEAW4CSMState@@0AEAW4TabletModeState@@1AEAW4_TMCTRIGGER@@AEAW4SHELLMODE_TRIGGER_CONFIG@@AEAH@Z @ 0x1800D00E4 (--$TabletModeCSMEvent@AEAW4CSMState@@AEAW41@AEAW4TabletModeState@@AEAW42@AEAW4_TMCTRIGGER@@AEAW4.c)
 *     ?SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z @ 0x1800D1428 (-SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopTouchImprovementDefaultChange@@@details@wil@@QEAA_NXZ @ 0x1800D16B4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopTouchImprovementDefaultCha.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z @ 0x18016A2E4 (-SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z.c)
 *     ?HasConvertibleSlateModeChanged@TabletModeHelpers@@YA_NXZ @ 0x1803D74CC (-HasConvertibleSlateModeChanged@TabletModeHelpers@@YA_NXZ.c)
 */

__int64 __fastcall TabletModeController::RuntimeClassInitialize(TabletModeController *this)
{
  int v2; // ebx
  __int64 v3; // rdx
  enum _TABLETMODESTATE *v5; // rdx
  int *v6; // r14
  bool v7; // bl
  unsigned int v8; // eax
  int v9; // esi
  int BOOL; // eax
  TabletModeHelpers *v11; // rcx
  bool v12; // al
  char v13; // cl
  int v14; // edx
  int v15; // eax
  unsigned int *v16; // r8
  bool v17; // al
  __int64 v18; // rax
  int v19; // edx
  int v20; // ecx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // r9
  __int64 v24; // rcx
  PTP_TIMER ThreadpoolTimer; // rax
  bool v26; // [rsp+40h] [rbp-19h] BYREF
  HKEY phkResult; // [rsp+48h] [rbp-11h] BYREF
  unsigned int v28; // [rsp+50h] [rbp-9h] BYREF
  unsigned int v29; // [rsp+54h] [rbp-5h] BYREF
  int v30; // [rsp+58h] [rbp-1h] BYREF
  _OWORD v31[2]; // [rsp+60h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v31[0] = GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a;
  v31[1] = 0LL;
  v2 = CImmersiveShellComponent::RegisterServiceInformation(
         (TabletModeController *)((char *)this + 40),
         (__int64)v31,
         1uLL);
  if ( v2 < 0 )
  {
    v3 = 40LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (const char *)(unsigned int)v2);
    return (unsigned int)v2;
  }
  v2 = TabletModeToast_Initialize();
  if ( v2 < 0 )
  {
    v3 = 41LL;
    goto LABEL_3;
  }
  v6 = (int *)((char *)this + 192);
  v7 = 1;
  v26 = 1;
  if ( (int)TabletModeHelpers::QueryTabletMode((char *)this + 192, v5) >= 0 )
  {
    CreateShellSessionSubKey(L"TabletModeControllerInitialized", 1u, &v26, 0LL);
    v7 = v26;
  }
  v8 = TabletModeController::InitializeModeTriggerCachedValue(this);
  if ( v8 != -2147024894 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x37,
      (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (const char *)v8);
  if ( v7 )
  {
    v2 = (*(__int64 (__fastcall **)(char *, unsigned int *))(*((_QWORD *)this + 13) + 56LL))((char *)this + 104, &v29);
    if ( v2 < 0 )
    {
      v3 = 64LL;
      goto LABEL_3;
    }
    v9 = 0;
    LODWORD(phkResult) = 0;
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopTouchImprovementDefaultChange>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopTouchImprovementDefaultChange>::GetImpl'::`2'::impl) )
    {
      if ( v29 != 2 )
      {
        v12 = v29 == 0;
        goto LABEL_21;
      }
      BOOL = SHRegGetBOOL(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
               L"TabletMode",
               (int *)&phkResult);
      v9 = (int)phkResult;
      if ( BOOL >= 0
        && (_DWORD)phkResult
        && !GetSystemMetrics(4096)
        && TabletModeHelpers::HasConvertibleSlateModeChanged(v11)
        && !GetSystemMetrics(8195) )
      {
LABEL_20:
        v12 = 1;
        goto LABEL_21;
      }
    }
    else
    {
      if ( !v29 )
        goto LABEL_20;
      if ( v29 == 2 )
      {
        v15 = SHRegGetBOOL(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
                L"TabletMode",
                (int *)&phkResult);
        v9 = (int)phkResult;
        if ( v15 >= 0 )
        {
          if ( (_DWORD)phkResult )
            goto LABEL_20;
        }
      }
    }
    v12 = 0;
LABEL_21:
    v13 = *((_BYTE *)this + 680);
    if ( v13 && v12 )
    {
      *v6 = 1;
      v14 = 1;
    }
    else
    {
      *v6 = 0;
      v14 = 0;
      if ( v12 && !v13 )
        *((_DWORD *)this + 184) = 5;
    }
    TabletModeController::HandleSwitchModeTelemetry((__int64)this, v14, 8 - (*((_DWORD *)this + 184) != 5));
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopTouchImprovementDefaultChange>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopTouchImprovementDefaultChange>::GetImpl'::`2'::impl) )
    {
      Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&phkResult);
      v17 = !RegOpenKeyExW(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\TabletMode",
               0,
               0x20019u,
               &phkResult)
         && (unsigned int)SHRegValueExists(phkResult, L"STCDefaultMigrationCompleted", v16);
      *((_BYTE *)this + 250) = v17;
      Windows::Internal::AssignedAccess::RegistryKey::~RegistryKey(&phkResult);
    }
    v18 = *((_QWORD *)this + 13);
    v28 = 1;
    v30 = 1;
    (*(void (__fastcall **)(char *, unsigned int *, int *))(v18 + 48))((char *)this + 104, &v28, &v30);
    v19 = *((_DWORD *)this + 184);
    *((_DWORD *)this + 148) = v28;
    *((_DWORD *)this + 149) = v30;
    v20 = *v6;
    *((_DWORD *)this + 145) = *((_DWORD *)this + 146);
    *((_DWORD *)this + 146) = v20 == 1;
    *((_DWORD *)this + 147) = 8 - (v19 != 5);
    TabletModeControllerTelemetry::TabletModeCSMEvent<enum CSMState &,enum CSMState &,enum TabletModeState &,enum TabletModeState &,enum _TMCTRIGGER &,enum SHELLMODE_TRIGGER_CONFIG &,int &>(
      (_DWORD)this + 572,
      (_DWORD)this + 576,
      (_DWORD)this + 580,
      (_DWORD)this + 584,
      (__int64)this + 588,
      (__int64)this + 592,
      (__int64)this + 596);
    if ( TabletModeControllerTelemetry::IsEnabled(v21) )
    {
      wil::details::static_lazy<TabletModeControllerTelemetry>::get(
        v22,
        _lambda_f8aecc173107acd1c48966a4b04e60c6_::_lambda_invoker_cdecl_);
      LOBYTE(v23) = v9 != 0;
      TabletModeControllerTelemetry::TabletModeSettings_(v24, v29, v28, v23);
    }
    TabletModeController::PublishWnfStateData((unsigned int)*v6);
    ThreadpoolTimer = CreateThreadpoolTimer(TabletModeController::s_TelemetryTimerCallback, this, 0LL);
    *((_QWORD *)this + 94) = ThreadpoolTimer;
    if ( ThreadpoolTimer )
      TabletModeController::UpdateAbsoluteTimer(this);
  }
  return 0LL;
}
