/*
 * XREFs of ?InvokeBack@BackTracker@@UEAAJW4BACK_INVOKE_FLAGS@@@Z @ 0x180399680
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18002A6C0 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18003C8AC (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x18003E844 (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflector_ea_18003E844.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18019969C (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ??1HandlingInvocation@BackTelemetry@@QEAA@XZ @ 0x18039892C (--1HandlingInvocation@BackTelemetry@@QEAA@XZ.c)
 *     ??4HandlingInvocation@BackTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x180398980 (--4HandlingInvocation@BackTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?AttemptingDismissBackContractHandler@HandlingInvocation@BackTelemetry@@QEAAXW4SHELL_TARGET_IDENTIFIER@@@Z @ 0x180398B94 (-AttemptingDismissBackContractHandler@HandlingInvocation@BackTelemetry@@QEAAXW4SHELL_TARGET_IDEN.c)
 *     ?AttemptingInAppBack@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z @ 0x180398C40 (-AttemptingInAppBack@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z.c)
 *     ?DismissBackContractHandlerOverridden@HandlingInvocation@BackTelemetry@@QEAAXW4SHELL_TARGET_IDENTIFIER@@W4OverrideAction@@@Z @ 0x18039907C (-DismissBackContractHandlerOverridden@HandlingInvocation@BackTelemetry@@QEAAXW4SHELL_TARGET_IDEN.c)
 *     ?DismissedBackContractHandler@HandlingInvocation@BackTelemetry@@QEAAXW4SHELL_TARGET_IDENTIFIER@@@Z @ 0x180399104 (-DismissedBackContractHandler@HandlingInvocation@BackTelemetry@@QEAAXW4SHELL_TARGET_IDENTIFIER@@.c)
 *     ?IgnoreDueToActiveRequest@HandlingInvocation@BackTelemetry@@QEAAXXZ @ 0x1803992CC (-IgnoreDueToActiveRequest@HandlingInvocation@BackTelemetry@@QEAAXXZ.c)
 *     ?InvokeSystemBack@BackTracker@@AEAAJXZ @ 0x1803999E4 (-InvokeSystemBack@BackTracker@@AEAAJXZ.c)
 *     ?NoActionDueToStartVisibleOnEmptyBackstack@HandlingInvocation@BackTelemetry@@QEAAXXZ @ 0x180399C84 (-NoActionDueToStartVisibleOnEmptyBackstack@HandlingInvocation@BackTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@HandlingInvocation@BackTelemetry@@QEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@W4BACK_INVOKE_FLAGS@@@Z @ 0x180399D08 (-StartActivity@HandlingInvocation@BackTelemetry@@QEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicatio.c)
 *     ?TryInAppFailed@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z @ 0x18039A3F4 (-TryInAppFailed@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z.c)
 *     ?GetInAppBackOnTargetOverrideAction@BackStack@@QEAAXW4SHELL_TARGET_IDENTIFIER@@_NPEAW4OverrideAction@@@Z @ 0x18039B414 (-GetInAppBackOnTargetOverrideAction@BackStack@@QEAAXW4SHELL_TARGET_IDENTIFIER@@_NPEAW4OverrideAc.c)
 *     ?HandleInAppBackOnTarget@BackStack@@QEAAJW4SHELL_TARGET_IDENTIFIER@@@Z @ 0x18039B490 (-HandleInAppBackOnTarget@BackStack@@QEAAJW4SHELL_TARGET_IDENTIFIER@@@Z.c)
 *     ?TryBack@@YAJPEAUIApplicationView@@PEAUIInAppBackHandlerNotifications@@@Z @ 0x18039BD58 (-TryBack@@YAJPEAUIApplicationView@@PEAUIInAppBackHandlerNotifications@@@Z.c)
 */

__int64 __fastcall BackTracker::InvokeBack(__int64 a1, unsigned int a2)
{
  __int64 *v5; // r15
  __int64 v6; // rdi
  __int64 v7; // rdx
  unsigned int v8; // eax
  int v9; // r12d
  __int64 v10; // r8
  int v11; // ecx
  int v12; // edx
  _QWORD *v13; // rcx
  int v14; // eax
  unsigned int v15; // edi
  __int64 v16; // rdx
  int v17; // eax
  __int64 v18; // rdx
  int v19; // edx
  __int64 v20[2]; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v21[40]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v22[40]; // [rsp+170h] [rbp+70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E8h] [rbp+1E8h]

  if ( *(_DWORD *)(a1 + 488) <= 1u )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD4,
      (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      (const char *)0x8007139FLL);
    return 2147947423LL;
  }
  v5 = (__int64 *)(a1 + 512);
  v6 = *(_QWORD *)(a1 + 512);
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v21,
    (__int64)"HandlingInvocation");
  v7 = *(unsigned int *)(a1 + 504);
  v21[0] = &BackTelemetry::HandlingInvocation::`vftable';
  BackTelemetry::HandlingInvocation::StartActivity(v21, v7, v6, a2);
  if ( *(_BYTE *)(a1 + 492) )
  {
    BackTelemetry::HandlingInvocation::IgnoreDueToActiveRequest((BackTelemetry::HandlingInvocation *)v21);
    v13 = v21;
    goto LABEL_32;
  }
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v22,
    (__int64)v21,
    0);
  v22[0] = &BackTelemetry::HandlingInvocation::`vftable';
  BackTelemetry::HandlingInvocation::operator=(a1 + 96, (__int64)v22);
  BackTelemetry::HandlingInvocation::~HandlingInvocation((BackTelemetry::HandlingInvocation *)v22);
  v8 = *(_DWORD *)(a1 + 504);
  v9 = *(_DWORD *)(a1 + 488);
  *(_BYTE *)(a1 + 492) = 1;
  if ( v8 <= 1 )
  {
    if ( v8 == 1 && *v5 )
    {
      Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)(a1 + 496), v5);
      BackTelemetry::HandlingInvocation::AttemptingInAppBack(
        (BackTelemetry::HandlingInvocation *)(a1 + 96),
        *(struct IApplicationView **)(a1 + 496));
      if ( (int)TryBack(
                  *(struct IApplicationView **)(a1 + 496),
                  (struct IInAppBackHandlerNotifications *)((a1 + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)(a1 - 88) >> 64))) >= 0 )
        goto LABEL_33;
      BackTelemetry::HandlingInvocation::TryInAppFailed(
        (BackTelemetry::HandlingInvocation *)(a1 + 96),
        (struct IApplicationView *)*v5);
    }
    if ( v9 != 2 )
      goto LABEL_9;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 496));
    v14 = BackTracker::InvokeSystemBack((BackTracker *)(a1 - 88));
    v15 = v14;
    if ( v14 < 0 )
    {
      v16 = 291LL;
LABEL_29:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v16,
        (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
        (const char *)(unsigned int)v14);
      goto LABEL_30;
    }
LABEL_33:
    v15 = 0;
    goto LABEL_34;
  }
  BackTelemetry::HandlingInvocation::AttemptingDismissBackContractHandler(a1 + 96, v8);
  LOBYTE(v10) = *(_DWORD *)(a1 + 488) == 2;
  BackStack::GetInAppBackOnTargetOverrideAction(a1 + 56, *(unsigned int *)(a1 + 504), v10, v20);
  if ( LODWORD(v20[0]) )
  {
    v11 = *(_DWORD *)(a1 + 504);
    if ( v11 == 2 )
    {
      if ( LODWORD(v20[0]) == 2 )
      {
        BackTelemetry::HandlingInvocation::NoActionDueToStartVisibleOnEmptyBackstack((BackTelemetry::HandlingInvocation *)(a1 + 96));
LABEL_9:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 496));
        v13 = (_QWORD *)(a1 + 96);
        *(_BYTE *)(a1 + 492) = 0;
LABEL_32:
        wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (__int64)v13,
          v12);
        goto LABEL_33;
      }
      goto LABEL_14;
    }
    if ( v11 == 5 && LODWORD(v20[0]) == 1 )
    {
      BackTelemetry::HandlingInvocation::DismissBackContractHandlerOverridden(a1 + 96, 5, 1);
      v14 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 416) + 24LL))(
              *(_QWORD *)(a1 + 416),
              13LL,
              4LL);
      v15 = v14;
      if ( v14 >= 0 )
        goto LABEL_9;
      v16 = 248LL;
      goto LABEL_29;
    }
  }
LABEL_14:
  v20[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v20);
  v17 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 424))(
          *(_QWORD *)(a1 + 424),
          &GUID_d8d4f85d_abf5_4193_9f20_77a36cd899f5,
          v20);
  v15 = v17;
  if ( v17 >= 0 )
  {
    v17 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v20[0] + 24LL))(v20[0], *(unsigned int *)(a1 + 504));
    v15 = v17;
    if ( v17 >= 0 )
    {
      BackTelemetry::HandlingInvocation::DismissedBackContractHandler(a1 + 96, *(_DWORD *)(a1 + 504));
      if ( *(_DWORD *)(a1 + 488) == 2 )
        BackStack::HandleInAppBackOnTarget(a1 + 56, *(unsigned int *)(a1 + 504));
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v20);
      goto LABEL_9;
    }
    v18 = 261LL;
  }
  else
  {
    v18 = 260LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v18,
    (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
    (const char *)(unsigned int)v17);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v20);
LABEL_30:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 496));
  *(_BYTE *)(a1 + 492) = 0;
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    a1 + 96,
    v19);
LABEL_34:
  BackTelemetry::HandlingInvocation::~HandlingInvocation((BackTelemetry::HandlingInvocation *)v21);
  return v15;
}
