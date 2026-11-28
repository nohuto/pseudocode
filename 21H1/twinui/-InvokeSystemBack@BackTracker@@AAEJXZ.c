/*
 * XREFs of ?InvokeSystemBack@BackTracker@@AAEJXZ @ 0x1038211B
 * Callers:
 *     ?InAppBackResult@BackTracker@@UAGJPAUIApplicationView@@W4InAppBackResponse@@@Z @ 0x10381AC0 (-InAppBackResult@BackTracker@@UAGJPAUIApplicationView@@W4InAppBackResponse@@@Z.c)
 *     ?InvokeBack@BackTracker@@UAGJW4BACK_INVOKE_FLAGS@@@Z @ 0x10381D30 (-InvokeBack@BackTracker@@UAGJW4BACK_INVOKE_FLAGS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Instance@WindowManagementLogging@@KGPAV1@XZ @ 0x100ADCD4 (-Instance@WindowManagementLogging@@KGPAV1@XZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Destroy@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x100FF0E8 (-Destroy@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ?reset@?$shared_object@V?$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x10124893 (-reset@-$shared_object@V-$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProvi.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x101CE9FB (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x101EDA54 (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?AttemptingSystemBack@HandlingInvocation@BackTelemetry@@QAEXXZ @ 0x103815A0 (-AttemptingSystemBack@HandlingInvocation@BackTelemetry@@QAEXXZ.c)
 *     ?GetTabletModePositioner@TabletModePositionerHelpers@@YGJPAUIUnknown@@PAPAUITabletModePositioner@@@Z @ 0x103818BC (-GetTabletModePositioner@TabletModePositionerHelpers@@YGJPAUIUnknown@@PAPAUITabletModePositioner.c)
 *     ?NoActionDueToStartVisibleOnEmptyBackstack@HandlingInvocation@BackTelemetry@@QAEXXZ @ 0x103823D8 (-NoActionDueToStartVisibleOnEmptyBackstack@HandlingInvocation@BackTelemetry@@QAEXXZ.c)
 *     ?SytemBackResultAppLayout@HandlingInvocation@BackTelemetry@@QAEXXZ @ 0x103826C5 (-SytemBackResultAppLayout@HandlingInvocation@BackTelemetry@@QAEXXZ.c)
 *     ?SytemBackResultDismissLauncher@HandlingInvocation@BackTelemetry@@QAEXXZ @ 0x103826FB (-SytemBackResultDismissLauncher@HandlingInvocation@BackTelemetry@@QAEXXZ.c)
 *     ?SytemBackResultShowLauncher@HandlingInvocation@BackTelemetry@@QAEXXZ @ 0x10382731 (-SytemBackResultShowLauncher@HandlingInvocation@BackTelemetry@@QAEXXZ.c)
 *     ?SytemBackResultShowLauncherNoop@HandlingInvocation@BackTelemetry@@QAEXXZ @ 0x10382767 (-SytemBackResultShowLauncherNoop@HandlingInvocation@BackTelemetry@@QAEXXZ.c)
 *     ?TransferToCurrentThread@HandlingInvocation@BackTelemetry@@QAE?AV12@XZ @ 0x10382865 (-TransferToCurrentThread@HandlingInvocation@BackTelemetry@@QAE-AV12@XZ.c)
 *     ?PopBackActionResult@BackStack@@QAEJPAUIApplicationView@@PAUITabletModePositioner@@PAW4Action@@PAPAUIAppLayoutOperation@@@Z @ 0x1038391D (-PopBackActionResult@BackStack@@QAEJPAUIApplicationView@@PAUITabletModePositioner@@PAW4Action@@P.c)
 */

int __thiscall BackTracker::InvokeSystemBack(BackTracker *this)
{
  int v2; // esi
  void *TabletModePositioner; // eax
  int v4; // edx
  int v5; // ecx
  struct WindowManagementLogging *v6; // eax
  unsigned int v8; // [esp+0h] [ebp-F0h]
  const char *v9; // [esp+4h] [ebp-ECh]
  int v10; // [esp+8h] [ebp-E8h]
  int v11; // [esp+10h] [ebp-E0h] BYREF
  int v12; // [esp+14h] [ebp-DCh] BYREF
  struct IAppLayoutOperation *v13; // [esp+18h] [ebp-D8h] BYREF
  struct ITabletModePositioner *v14; // [esp+1Ch] [ebp-D4h] BYREF
  void **v15; // [esp+20h] [ebp-D0h] BYREF
  _BYTE v16[12]; // [esp+24h] [ebp-CCh] BYREF
  int v17; // [esp+30h] [ebp-C0h]
  int v18; // [esp+3Ch] [ebp-B4h]
  GUID v19; // [esp+44h] [ebp-ACh] BYREF
  _BYTE v20[104]; // [esp+64h] [ebp-8Ch] BYREF
  volatile signed __int32 *v21; // [esp+CCh] [ebp-24h] BYREF
  volatile signed __int32 *v22; // [esp+D8h] [ebp-18h] BYREF
  int v23; // [esp+ECh] [ebp-4h]
  int retaddr; // [esp+F4h] [ebp+4h]

  if ( *((_DWORD *)this + 83) == 1 )
  {
    v2 = -2147019873;
    wil::details::in1diag3::Return_Hr(
      427,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      (void *)0x8007139F,
      v8,
      v9,
      v10);
    return v2;
  }
  BackTelemetry::HandlingInvocation::TransferToCurrentThread((char *)this + 96, &v15);
  BackTelemetry::HandlingInvocation::AttemptingSystemBack((BackTelemetry::HandlingInvocation *)&v15);
  v14 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v14);
  TabletModePositioner = TabletModePositionerHelpers::GetTabletModePositioner(*((IUnknown **)this + 71), (void **)&v14);
  v2 = (int)TabletModePositioner;
  if ( (int)TabletModePositioner >= 0 )
  {
    v12 = 0;
    v13 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v13);
    v2 = BackStack::PopBackActionResult(
           (BackTracker *)((char *)this + 76),
           *((struct IApplicationView **)this + 87),
           v14,
           (enum Action *)&v12,
           &v13);
    if ( v2 < 0 )
    {
      v4 = 443;
LABEL_23:
      wil::details::in1diag3::Return_Hr(
        v4,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
        (void *)v2,
        v8,
        v9,
        v10);
LABEL_26:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v13);
      goto LABEL_27;
    }
    switch ( v12 )
    {
      case 1:
        if ( (*(int (__thiscall **)(_DWORD, _DWORD, int *))(**((_DWORD **)this + 72) + 28))(
               *(_DWORD *)(**((_DWORD **)this + 72) + 28),
               *((_DWORD *)this + 72),
               &v11) >= 0
          && v11 )
        {
          BackTelemetry::HandlingInvocation::SytemBackResultShowLauncherNoop((BackTelemetry::HandlingInvocation *)&v15);
        }
        else
        {
          v2 = (*(int (__thiscall **)(_DWORD, _DWORD, int, _DWORD))(**((_DWORD **)this + 72) + 12))(
                 *(_DWORD *)(**((_DWORD **)this + 72) + 12),
                 *((_DWORD *)this + 72),
                 13,
                 0);
          if ( v2 < 0 )
          {
            v4 = 453;
            goto LABEL_23;
          }
          BackTelemetry::HandlingInvocation::SytemBackResultShowLauncher((BackTelemetry::HandlingInvocation *)&v15);
        }
        break;
      case 2:
        if ( *((_DWORD *)this + 20) )
        {
          v2 = (*(int (__thiscall **)(_DWORD, _DWORD, int))(**((_DWORD **)this + 72) + 16))(
                 *(_DWORD *)(**((_DWORD **)this + 72) + 16),
                 *((_DWORD *)this + 72),
                 3);
          if ( v2 < 0 )
          {
            v4 = 464;
            goto LABEL_23;
          }
          BackTelemetry::HandlingInvocation::SytemBackResultDismissLauncher((BackTelemetry::HandlingInvocation *)&v15);
        }
        else
        {
          BackTelemetry::HandlingInvocation::NoActionDueToStartVisibleOnEmptyBackstack((BackTelemetry::HandlingInvocation *)&v15);
        }
        break;
      case 3:
        v2 = (*(int (__thiscall **)(_DWORD, struct ITabletModePositioner *, struct IAppLayoutOperation *))(*(_DWORD *)v14 + 44))(
               *(_DWORD *)(*(_DWORD *)v14 + 44),
               v14,
               v13);
        if ( v2 < 0 )
        {
          v4 = 473;
          goto LABEL_23;
        }
        BackTelemetry::HandlingInvocation::SytemBackResultAppLayout((BackTelemetry::HandlingInvocation *)&v15);
        break;
    }
    v2 = 0;
    goto LABEL_26;
  }
  wil::details::in1diag3::Return_Hr(
    439,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
    TabletModePositioner,
    v8,
    v9,
    v10);
LABEL_27:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v14);
  *((_BYTE *)this + 336) = 0;
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (int)&v15,
    v5);
  v15 = &BackTelemetry::HandlingInvocation::`vftable';
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((int)&v15);
  v23 = 0;
  wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v22);
  LOBYTE(v23) = 2;
  wil::details::shared_buffer::reset(&v21);
  LOBYTE(v23) = 1;
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v20);
  if ( v18 == 1 )
  {
    v18 = 2;
    v6 = WindowManagementLogging::Instance();
    _tlgWriteActivityAutoStop<70368744177664,5>(*((_QWORD **)v6 + 1), &v19);
  }
  v18 = 3;
  LOBYTE(v23) = 0;
  if ( v17 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v16);
  v23 = -1;
  return v2;
}
