/*
 * XREFs of ?SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x1803D7C40
 * Callers:
 *     ?ForceDesktopMode@TabletModeController@@AEAAJXZ @ 0x1803D6F48 (-ForceDesktopMode@TabletModeController@@AEAAJXZ.c)
 *     ?OnTabletModeAvailabiltyUpdated@TabletModeController@@AEAAXXZ @ 0x1803D78B0 (-OnTabletModeAvailabiltyUpdated@TabletModeController@@AEAAXXZ.c)
 *     ?SetMode@TabletModeController@@UEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x1803D7BB0 (-SetMode@TabletModeController@@UEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013DC0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x180021A40 (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x180051EC4 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180068F40 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_b1dc2ac852c2ac3d91b25142cf6b774e___ @ 0x1800CFF00 (Windows--Internal--ComTaskPool--QueueTask__lambda_b1dc2ac852c2ac3d91b25142cf6b774e___.c)
 *     _lambda_b1dc2ac852c2ac3d91b25142cf6b774e_::_lambda_b1dc2ac852c2ac3d91b25142cf6b774e_ @ 0x1800D0228 (_lambda_b1dc2ac852c2ac3d91b25142cf6b774e_--_lambda_b1dc2ac852c2ac3d91b25142cf6b774e_.c)
 *     _lambda_b1dc2ac852c2ac3d91b25142cf6b774e_::__lambda_b1dc2ac852c2ac3d91b25142cf6b774e_ @ 0x1800D042C (_lambda_b1dc2ac852c2ac3d91b25142cf6b774e_--__lambda_b1dc2ac852c2ac3d91b25142cf6b774e_.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopTouchImprovementForTabletPosture@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800D16F0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopTouchImprovementForTabletP.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?HasConvertibleSlateModeChanged@TabletModeHelpers@@YA_NXZ @ 0x1803D74CC (-HasConvertibleSlateModeChanged@TabletModeHelpers@@YA_NXZ.c)
 *     ?IsAllowedModeSwitch@TabletModeController@@AEBA_NW4_TABLETMODESTATE@@@Z @ 0x1803D7514 (-IsAllowedModeSwitch@TabletModeController@@AEBA_NW4_TABLETMODESTATE@@@Z.c)
 *     ?PersistModeTriggerCachedValue@TabletModeController@@AEAAJXZ @ 0x1803D797C (-PersistModeTriggerCachedValue@TabletModeController@@AEAAJXZ.c)
 *     ?RemoveToast@TabletModeToast@@SAJXZ @ 0x1803D9C58 (-RemoveToast@TabletModeToast@@SAJXZ.c)
 */

__int64 __fastcall TabletModeController::SetModeInternal(__int64 a1, int a2, int a3)
{
  TabletModeHelpers *v7; // rcx
  int v8; // eax
  int CallbackArray; // eax
  int v10; // edi
  _DWORD *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  int v14[2]; // [rsp+30h] [rbp-20h] BYREF
  _BYTE v15[24]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  int v17; // [rsp+78h] [rbp+28h] BYREF
  int v18; // [rsp+80h] [rbp+30h] BYREF
  struct IObjectArray *v19; // [rsp+88h] [rbp+38h] BYREF

  v18 = a3;
  v17 = a2;
  if ( a2 == 1 && !*(_BYTE *)(a1 + 680) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2B1,
      (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (const char *)0x8007139FLL);
    return 2147947423LL;
  }
  if ( TabletModeController::IsAllowedModeSwitch(a1, a2) )
  {
    *(_DWORD *)(a1 + 192) = a2;
    *(_DWORD *)(a1 + 736) = a3;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopTouchImprovementForTabletPosture>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_DesktopTouchImprovementForTabletPosture>::GetImpl'::`2'::impl) )
    {
      if ( a2 == 1 )
        SHRegSetBOOL(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
          L"TabletModeActivated",
          1);
      if ( a3 == 4 && TabletModeHelpers::HasConvertibleSlateModeChanged(v7) && !GetSystemMetrics(8195) && a2 != 1 )
        SHRegSetBOOL(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
          L"ExitedTabletModeWhileCSMActive",
          1);
    }
    v8 = TabletModeController::PersistModeTriggerCachedValue((TabletModeController *)a1);
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2C9,
        (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        (const char *)(unsigned int)v8);
    TabletModeToast::RemoveToast();
    v19 = 0LL;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v19);
    CallbackArray = CGITRegistrationList::GetCallbackArray((RTL_SRWLOCK *)(a1 + 600), &v19);
    v10 = CallbackArray;
    if ( CallbackArray < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2CE,
        (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        (const char *)(unsigned int)CallbackArray);
LABEL_19:
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v19);
      return (unsigned int)v10;
    }
    *(_QWORD *)v14 = a1;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)v14);
    v11 = (_DWORD *)lambda_b1dc2ac852c2ac3d91b25142cf6b774e_::_lambda_b1dc2ac852c2ac3d91b25142cf6b774e_(
                      (__int64)v15,
                      &v17,
                      &v18,
                      (__int64 *)&v19,
                      v14);
    v10 = Windows::Internal::ComTaskPool::QueueTask__lambda_b1dc2ac852c2ac3d91b25142cf6b774e___(
            v13,
            v12,
            *(_DWORD *)(a1 + 224),
            v11);
    lambda_b1dc2ac852c2ac3d91b25142cf6b774e_::__lambda_b1dc2ac852c2ac3d91b25142cf6b774e_((__int64)v15);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2E9,
        (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        (const char *)(unsigned int)v10);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL))(a1);
      goto LABEL_19;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL))(a1);
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v19);
  }
  return 0LL;
}
