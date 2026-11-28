/*
 * XREFs of ?InAppBackResult@BackTracker@@UAGJPAUIApplicationView@@W4InAppBackResponse@@@Z @ 0x10381AC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Instance@WindowManagementLogging@@KGPAV1@XZ @ 0x100ADCD4 (-Instance@WindowManagementLogging@@KGPAV1@XZ.c)
 *     ?SHIsSameObject@@YGHPAUIUnknown@@0@Z @ 0x100C1E77 (-SHIsSameObject@@YGHPAUIUnknown@@0@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@$$QAV01@_N@Z @ 0x100E9DF3 (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorT_ea_100E9DF3.c)
 *     ?Destroy@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x100FF0E8 (-Destroy@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ?reset@?$shared_object@V?$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x10124893 (-reset@-$shared_object@V-$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProvi.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x101CE9FB (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x101EDA54 (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ??4HandlingInvocation@BackTelemetry@@QAEAAV01@$$QAV01@@Z @ 0x103812A6 (--4HandlingInvocation@BackTelemetry@@QAEAAV01@$$QAV01@@Z.c)
 *     ?DesktopModeInAppNotHandled@HandlingInvocation@BackTelemetry@@QAEXPAUIApplicationView@@@Z @ 0x103815D6 (-DesktopModeInAppNotHandled@HandlingInvocation@BackTelemetry@@QAEXPAUIApplicationView@@@Z.c)
 *     ?IgnoreInAppResponse@HandlingInvocation@BackTelemetry@@QAEXXZ @ 0x103819BB (-IgnoreInAppResponse@HandlingInvocation@BackTelemetry@@QAEXXZ.c)
 *     ?InAppBack@HandlingInvocation@BackTelemetry@@QAEXPAUIApplicationView@@@Z @ 0x103819F1 (-InAppBack@HandlingInvocation@BackTelemetry@@QAEXPAUIApplicationView@@@Z.c)
 *     ?InvokeSystemBack@BackTracker@@AAEJXZ @ 0x1038211B (-InvokeSystemBack@BackTracker@@AAEJXZ.c)
 *     ?IsInitialized@BackTracker@@AAE_NXZ @ 0x103823C4 (-IsInitialized@BackTracker@@AAE_NXZ.c)
 *     ?TabletModeInAppNotHandled@HandlingInvocation@BackTelemetry@@QAEXPAUIApplicationView@@@Z @ 0x1038279D (-TabletModeInAppNotHandled@HandlingInvocation@BackTelemetry@@QAEXPAUIApplicationView@@@Z.c)
 *     ?TransferToCurrentThread@HandlingInvocation@BackTelemetry@@QAE?AV12@XZ @ 0x10382865 (-TransferToCurrentThread@HandlingInvocation@BackTelemetry@@QAE-AV12@XZ.c)
 *     ?UnexpectedAppResponse@HandlingInvocation@BackTelemetry@@QAEXPAUIApplicationView@@@Z @ 0x10382958 (-UnexpectedAppResponse@HandlingInvocation@BackTelemetry@@QAEXPAUIApplicationView@@@Z.c)
 */

int __stdcall BackTracker::InAppBackResult(int a1, struct IApplicationView *a2, int a3)
{
  int v3; // edi
  int v4; // esi
  int v5; // ecx
  struct WindowManagementLogging *v6; // eax
  void *v7; // eax
  int v8; // ecx
  int v9; // ecx
  struct WindowManagementLogging *v10; // eax
  unsigned int v12; // [esp+0h] [ebp-1A0h]
  const char *v13; // [esp+4h] [ebp-19Ch]
  int v14; // [esp+8h] [ebp-198h]
  void **v15; // [esp+10h] [ebp-190h] BYREF
  _BYTE v16[12]; // [esp+14h] [ebp-18Ch] BYREF
  int v17; // [esp+20h] [ebp-180h]
  int v18; // [esp+2Ch] [ebp-174h]
  GUID v19; // [esp+34h] [ebp-16Ch] BYREF
  _BYTE v20[104]; // [esp+54h] [ebp-14Ch] BYREF
  volatile signed __int32 *v21; // [esp+BCh] [ebp-E4h] BYREF
  volatile signed __int32 *v22; // [esp+C8h] [ebp-D8h] BYREF
  int v23; // [esp+D0h] [ebp-D0h] BYREF
  _BYTE v24[12]; // [esp+D4h] [ebp-CCh] BYREF
  int v25; // [esp+E0h] [ebp-C0h]
  int v26; // [esp+ECh] [ebp-B4h]
  GUID v27; // [esp+F4h] [ebp-ACh] BYREF
  _BYTE v28[104]; // [esp+114h] [ebp-8Ch] BYREF
  volatile signed __int32 *v29; // [esp+17Ch] [ebp-24h] BYREF
  volatile signed __int32 *v30; // [esp+188h] [ebp-18h] BYREF
  int v31; // [esp+19Ch] [ebp-4h]
  int retaddr; // [esp+1A4h] [ebp+4h]

  v3 = a1 - 48;
  if ( !BackTracker::IsInitialized((BackTracker *)(a1 - 48)) )
  {
    v4 = -2147019873;
    wil::details::in1diag3::Return_Hr(
      306,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      (void *)0x8007139F,
      v12,
      v13,
      v14);
    return v4;
  }
  BackTelemetry::HandlingInvocation::TransferToCurrentThread(a1 + 48, &v23);
  if ( !*(_BYTE *)(a1 + 288) )
  {
    BackTelemetry::HandlingInvocation::IgnoreInAppResponse((BackTelemetry::HandlingInvocation *)&v23);
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (int)&v23,
      v9);
    goto LABEL_18;
  }
  if ( !SHIsSameObject((int **)a2, *(int ***)(a1 + 292)) )
  {
    BackTelemetry::HandlingInvocation::UnexpectedAppResponse((BackTelemetry::HandlingInvocation *)&v23, a2);
    goto LABEL_16;
  }
  if ( !a3 )
  {
    BackTelemetry::HandlingInvocation::InAppBack((BackTelemetry::HandlingInvocation *)&v23, a2);
LABEL_16:
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (int)&v23,
      v5);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)(v3 + 340));
    *(_BYTE *)(v3 + 336) = 0;
LABEL_18:
    v4 = 0;
    goto LABEL_19;
  }
  if ( *(_DWORD *)(a1 + 284) != 2 )
  {
    BackTelemetry::HandlingInvocation::DesktopModeInAppNotHandled((BackTelemetry::HandlingInvocation *)&v23, a2);
    goto LABEL_16;
  }
  BackTelemetry::HandlingInvocation::TabletModeInAppNotHandled((BackTelemetry::HandlingInvocation *)&v23, a2);
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v15,
    &v23,
    0);
  v15 = &BackTelemetry::HandlingInvocation::`vftable';
  BackTelemetry::HandlingInvocation::operator=((_DWORD *)(a1 + 48), &v15);
  v15 = &BackTelemetry::HandlingInvocation::`vftable';
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((int)&v15);
  v31 = 0;
  wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v22);
  LOBYTE(v31) = 2;
  wil::details::shared_buffer::reset(&v21);
  LOBYTE(v31) = 1;
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v20);
  if ( v18 == 1 )
  {
    v18 = 2;
    v6 = WindowManagementLogging::Instance();
    _tlgWriteActivityAutoStop<70368744177664,5>(*((_QWORD **)v6 + 1), &v19);
  }
  v18 = 3;
  LOBYTE(v31) = 0;
  if ( v17 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v16);
  v31 = -1;
  v7 = (void *)BackTracker::InvokeSystemBack((BackTracker *)v3);
  v4 = (int)v7;
  if ( (int)v7 >= 0 )
    goto LABEL_18;
  wil::details::in1diag3::Return_Hr(
    344,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
    v7,
    v12,
    v13,
    v14);
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (int)&v23,
    v8);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)(v3 + 340));
  *(_BYTE *)(v3 + 336) = 0;
LABEL_19:
  v23 = (int)&BackTelemetry::HandlingInvocation::`vftable';
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((int)&v23);
  v31 = 3;
  wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v30);
  LOBYTE(v31) = 5;
  wil::details::shared_buffer::reset(&v29);
  LOBYTE(v31) = 4;
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v28);
  if ( v26 == 1 )
  {
    v26 = 2;
    v10 = WindowManagementLogging::Instance();
    _tlgWriteActivityAutoStop<70368744177664,5>(*((_QWORD **)v10 + 1), &v27);
  }
  v26 = 3;
  LOBYTE(v31) = 3;
  if ( v25 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v24);
  v31 = -1;
  return v4;
}
