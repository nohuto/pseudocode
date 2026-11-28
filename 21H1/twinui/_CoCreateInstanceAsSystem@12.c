/*
 * XREFs of _CoCreateInstanceAsSystem@12 @ 0x10408598
 * Callers:
 *     ?SaveScaleFactors@ScaleFactorCache@@IAEXXZ @ 0x103EA99F (-SaveScaleFactors@ScaleFactorCache@@IAEXXZ.c)
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z @ 0x100CE0A2 (--0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??1?$com_ptr_t@UIAssignedAccessConfiguration@AssignedAccess@Internal@Windows@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ @ 0x1012FF7D (--1-$com_ptr_t@UIAssignedAccessConfiguration@AssignedAccess@Internal@Windows@@Uerr_returncode_po.c)
 *     ?Instance@CoCreateInstanceAsSystemLogging@@KGPAV1@XZ @ 0x10153B0B (-Instance@CoCreateInstanceAsSystemLogging@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019EEA5 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??0?$ActivityData@VCoCreateInstanceAsSystemLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCoCreateInstanceAsSystemLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD@Z @ 0x1040791F (--0-$ActivityData@VCoCreateInstanceAsSystemLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$A.c)
 *     ?Destroy@?$ActivityBase@VCoCreateInstanceAsSystemLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x104079A8 (-Destroy@-$ActivityBase@VCoCreateInstanceAsSystemLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflecto.c)
 *     ?StartActivity@CoCreateInstanceAsSystem@CoCreateInstanceAsSystemTelemetry@@QAEXXZ @ 0x10407E6E (-StartActivity@CoCreateInstanceAsSystem@CoCreateInstanceAsSystemTelemetry@@QAEXXZ.c)
 *     ?Stop@?$ActivityBase@VCoCreateInstanceAsSystemLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x10407EEA (-Stop@-$ActivityBase@VCoCreateInstanceAsSystemLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTa.c)
 *     ?reset@?$shared_object@V?$ActivityData@VCoCreateInstanceAsSystemLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCoCreateInstanceAsSystemLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x104082EA (-reset@-$shared_object@V-$ActivityData@VCoCreateInstanceAsSystemLogging@@U_TlgReflectorTag_Param.c)
 *     _CoCreateCOMTaskServerObject@24 @ 0x104083EC (_CoCreateCOMTaskServerObject@24.c)
 */

int __stdcall CoCreateInstanceAsSystem(_DWORD *a1)
{
  int v1; // ecx
  void *v2; // eax
  int v3; // esi
  void *v4; // eax
  int v5; // ecx
  int v6; // edi
  struct CoCreateInstanceAsSystemLogging *v7; // eax
  int v9; // [esp-10h] [ebp-F4h]
  int v10; // [esp-Ch] [ebp-F0h]
  int v11; // [esp-8h] [ebp-ECh]
  unsigned int v12; // [esp+0h] [ebp-E4h]
  const char *v13; // [esp+4h] [ebp-E0h]
  int v14; // [esp+8h] [ebp-DCh]
  LPVOID ppv; // [esp+10h] [ebp-D4h] BYREF
  int v16; // [esp+14h] [ebp-D0h] BYREF
  _BYTE v17[12]; // [esp+18h] [ebp-CCh] BYREF
  int v18; // [esp+24h] [ebp-C0h]
  char *v19; // [esp+2Ch] [ebp-B8h]
  char v20[8]; // [esp+30h] [ebp-B4h] BYREF
  GUID v21; // [esp+38h] [ebp-ACh] BYREF
  int v22[26]; // [esp+58h] [ebp-8Ch] BYREF
  volatile signed __int32 *v23; // [esp+C0h] [ebp-24h] BYREF
  volatile signed __int32 *v24; // [esp+CCh] [ebp-18h] BYREF
  int v25; // [esp+E0h] [ebp-4h]
  int retaddr; // [esp+E8h] [ebp+4h]

  v16 = (int)&wil::ActivityBase<CoCreateInstanceAsSystemLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  *a1 = 0;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v17,
    (struct wil::details::IFailureCallback *)&v16,
    (struct wil::CallContextInfo *)v22,
    0);
  v19 = v20;
  wil::ActivityBase<CoCreateInstanceAsSystemLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CoCreateInstanceAsSystemLogging,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CoCreateInstanceAsSystemLogging,_TlgReflectorTag_Param0IsProviderType>(
    v20,
    v1);
  v24 = 0;
  v16 = (int)&CoCreateInstanceAsSystemTelemetry::CoCreateInstanceAsSystem::`vftable';
  CoCreateInstanceAsSystemTelemetry::CoCreateInstanceAsSystem::StartActivity((CoCreateInstanceAsSystemTelemetry::CoCreateInstanceAsSystem *)&v16);
  ppv = 0;
  v2 = (void *)CoCreateCOMTaskServerObject(v9, v10, v11, &ppv);
  v3 = (int)v2;
  if ( (int)v2 >= 0 )
  {
    v4 = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, GUID *, _DWORD, GUID *, _DWORD *))(*(_DWORD *)ppv + 12))(
                   *(_DWORD *)(*(_DWORD *)ppv + 12),
                   ppv,
                   &CLSID_ImageSanitizationBroker,
                   0,
                   &_GUID_06765610_54ea_4db8_a9c6_0d0f8d1e73d4,
                   a1);
    v6 = (int)v4;
    v3 = -2147024891;
    if ( v4 != (void *)-2147024891 )
    {
      if ( (int)v4 >= 0 )
      {
        wil::ActivityBase<CoCreateInstanceAsSystemLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (int)&v16,
          v5);
        v3 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          131,
          retaddr,
          (wil::details::in1diag3 *)"shell\\lib\\comtaskserverutil.cpp",
          v4,
          v12,
          v13,
          v14);
        v3 = v6;
      }
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      127,
      retaddr,
      (wil::details::in1diag3 *)"shell\\lib\\comtaskserverutil.cpp",
      v2,
      v12,
      v13,
      v14);
  }
  wil::com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>::~com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>((int *)&ppv);
  v16 = (int)&CoCreateInstanceAsSystemTelemetry::CoCreateInstanceAsSystem::`vftable';
  wil::ActivityBase<CoCreateInstanceAsSystemLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v16);
  wil::details::shared_object<wil::ActivityBase<CoCreateInstanceAsSystemLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CoCreateInstanceAsSystemLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v24);
  v25 = 0;
  wil::details::shared_buffer::reset(&v23);
  v25 = -1;
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v22);
  if ( *(_DWORD *)v20 == 1 )
  {
    *(_DWORD *)v20 = 2;
    v7 = CoCreateInstanceAsSystemLogging::Instance();
    _tlgWriteActivityAutoStop<35184372088832,5>(*((_QWORD **)v7 + 1), &v21);
  }
  *(_DWORD *)v20 = 3;
  if ( v18 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v17);
  return v3;
}
