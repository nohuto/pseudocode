/*
 * XREFs of ?ApplyAssignedAccessIfNeeded@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UAGJPAW4AssignedAccessType@245@@Z @ 0x101093C0
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z @ 0x100CE0A2 (--0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VAssignedAccessTelemetry@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x10109E5F (-Stop@-$ActivityBase@VAssignedAccessTelemetry@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProvider.c)
 *     ?StartActivity@AssignedAccessControllerProxy_ApplyAssignedAccessIfNeeded@AssignedAccessTelemetry@@QAEXXZ @ 0x1010AC11 (-StartActivity@AssignedAccessControllerProxy_ApplyAssignedAccessIfNeeded@AssignedAccessTelemetry.c)
 *     ??$AssignedAccessType@K@AssignedAccessControllerProxy_ApplyAssignedAccessIfNeeded@AssignedAccessTelemetry@@SGX$$QAK@Z @ 0x1010AEFF (--$AssignedAccessType@K@AssignedAccessControllerProxy_ApplyAssignedAccessIfNeeded@AssignedAccess.c)
 *     ??0?$ActivityData@VAssignedAccessTelemetry@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VAssignedAccessTelemetry@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD@Z @ 0x1010BAD1 (--0-$ActivityData@VAssignedAccessTelemetry@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityB.c)
 *     ?Destroy@?$ActivityBase@VAssignedAccessTelemetry@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x1010BB0D (-Destroy@-$ActivityBase@VAssignedAccessTelemetry@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?DoesAssignedAccessConfigExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AAEJPA_N@Z @ 0x1010BD2D (-DoesAssignedAccessConfigExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windo.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?Instance@AssignedAccessTelemetry@@KGPAV1@XZ @ 0x1012E535 (-Instance@AssignedAccessTelemetry@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019D752 (--$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??_GRefAndObject@?$shared_object@V?$ActivityData@VAssignedAccessTelemetry@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VAssignedAccessTelemetry@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEPAXI@Z @ 0x101C81B0 (--_GRefAndObject@-$shared_object@V-$ActivityData@VAssignedAccessTelemetry@@U_TlgReflectorTag_Par.c)
 *     ?ApplyAssignedAccess@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AAEJPAW4AssignedAccessType@245@@Z @ 0x101C8235 (-ApplyAssignedAccess@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AAEJPA.c)
 */

void *__stdcall Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::ApplyAssignedAccessIfNeeded(
        Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *this,
        enum Windows::Internal::AssignedAccess::AssignedAccessType *a2)
{
  int v2; // ecx
  Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *v3; // ecx
  void *DoesAssignedAccessConfigExist; // eax
  Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *v5; // ecx
  void *v6; // esi
  void *v7; // eax
  enum Windows::Internal::AssignedAccess::AssignedAccessType *v8; // esi
  enum Windows::Internal::AssignedAccess::AssignedAccessType *v9; // eax
  int v10; // ecx
  struct AssignedAccessTelemetry *v11; // eax
  unsigned int v13; // [esp+0h] [ebp-F0h]
  const char *v14; // [esp+4h] [ebp-ECh]
  int v15; // [esp+8h] [ebp-E8h]
  void (__stdcall *v16)(PSRWLOCK); // [esp+10h] [ebp-E0h] BYREF
  char *v17; // [esp+14h] [ebp-DCh] BYREF
  enum Windows::Internal::AssignedAccess::AssignedAccessType *v18; // [esp+18h] [ebp-D8h] BYREF
  enum Windows::Internal::AssignedAccess::AssignedAccessType *v19; // [esp+1Ch] [ebp-D4h] BYREF
  bool v20; // [esp+23h] [ebp-CDh] BYREF
  void **v21; // [esp+24h] [ebp-CCh] BYREF
  _BYTE v22[12]; // [esp+28h] [ebp-C8h] BYREF
  int v23; // [esp+34h] [ebp-BCh]
  int *v24; // [esp+3Ch] [ebp-B4h]
  int v25; // [esp+40h] [ebp-B0h] BYREF
  GUID ActivityId; // [esp+48h] [ebp-A8h] BYREF
  _BYTE v27[104]; // [esp+68h] [ebp-88h] BYREF
  volatile signed __int32 *v28; // [esp+D0h] [ebp-20h] BYREF
  volatile signed __int32 *v29; // [esp+DCh] [ebp-14h]
  int v30; // [esp+ECh] [ebp-4h]
  int retaddr; // [esp+F4h] [ebp+4h]

  v19 = a2;
  v21 = &wil::ActivityBase<AssignedAccessTelemetry,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v22,
    (struct wil::details::IFailureCallback *)&v21,
    (struct wil::CallContextInfo *)v27,
    0);
  v24 = &v25;
  wil::ActivityBase<AssignedAccessTelemetry,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<AssignedAccessTelemetry,_TlgReflectorTag_Param0IsProviderType>::ActivityData<AssignedAccessTelemetry,_TlgReflectorTag_Param0IsProviderType>(v2);
  v29 = 0;
  v21 = &AssignedAccessTelemetry::AssignedAccessControllerProxy_ApplyAssignedAccessIfNeeded::`vftable';
  AssignedAccessTelemetry::AssignedAccessControllerProxy_ApplyAssignedAccessIfNeeded::StartActivity((AssignedAccessTelemetry::AssignedAccessControllerProxy_ApplyAssignedAccessIfNeeded *)&v21);
  v30 = 0;
  v20 = 0;
  DoesAssignedAccessConfigExist = (void *)Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::DoesAssignedAccessConfigExist(
                                            v3,
                                            &v20);
  v6 = DoesAssignedAccessConfigExist;
  if ( (int)DoesAssignedAccessConfigExist < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      80,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\assignedaccessexperienceservice\\lib\\assignedaccesscontrollerproxy.cpp",
      DoesAssignedAccessConfigExist,
      v13,
      v14,
      v15);
    goto LABEL_11;
  }
  if ( v20 )
  {
    v7 = (void *)Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::ApplyAssignedAccess(
                   v5,
                   (enum Windows::Internal::AssignedAccess::AssignedAccessType *)&v18);
    v6 = v7;
    if ( (int)v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        83,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\assignedaccessexperienceservice\\lib\\assignedaccesscontrollerproxy.cpp",
        v7,
        v13,
        v14,
        v15);
      goto LABEL_11;
    }
    v8 = v18;
  }
  else
  {
    v8 = 0;
  }
  AcquireSRWLockExclusive((PSRWLOCK)this + 4);
  v9 = v19;
  *((_DWORD *)this + 5) = v8;
  v19 = v8;
  *(_DWORD *)v9 = v8;
  AssignedAccessTelemetry::AssignedAccessControllerProxy_ApplyAssignedAccessIfNeeded::AssignedAccessType<unsigned long>(&v19);
  wil::ActivityBase<AssignedAccessTelemetry,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v10);
  v6 = 0;
  if ( this != (Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *)-16 )
  {
    v17 = (char *)this + 16;
    v16 = ReleaseSRWLockExclusive;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v16, &v17);
  }
LABEL_11:
  v21 = &AssignedAccessTelemetry::AssignedAccessControllerProxy_ApplyAssignedAccessIfNeeded::`vftable';
  wil::ActivityBase<AssignedAccessTelemetry,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v21);
  if ( v29 )
  {
    if ( !_InterlockedExchangeAdd(v29, 0xFFFFFFFF) && v29 )
      wil::details::shared_object<wil::ActivityBase<AssignedAccessTelemetry,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<AssignedAccessTelemetry,_TlgReflectorTag_Param0IsProviderType>>::RefAndObject::`scalar deleting destructor'(v29);
    v29 = 0;
  }
  wil::details::shared_buffer::reset(&v28);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v27);
  if ( v25 == 1 )
  {
    v25 = 2;
    v11 = AssignedAccessTelemetry::Instance();
    _tlgWriteActivityAutoStop<0,5>(*((_DWORD *)v11 + 1), &ActivityId);
  }
  v25 = 3;
  if ( v23 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v22);
  return v6;
}
