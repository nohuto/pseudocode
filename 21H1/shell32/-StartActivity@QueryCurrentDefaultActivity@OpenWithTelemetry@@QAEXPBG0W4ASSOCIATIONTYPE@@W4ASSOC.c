/*
 * XREFs of ?StartActivity@QueryCurrentDefaultActivity@OpenWithTelemetry@@QAEXPBG0W4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@@Z @ 0x6991D94E
 * Callers:
 *     ?QueryCurrentDefault@CApplicationAssociationRegistration@@UAGJPBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PAPAG@Z @ 0x6991D4F0 (-QueryCurrentDefault@CApplicationAssociationRegistration@@UAGJPBGW4ASSOCIATIONTYPE@@W4ASSOCIATIO.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AAE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockExclusive@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x69909E47 (-LockExclusive@-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Para.c)
 *     ?Instance@OpenWithLogging@@KGPAV1@XZ @ 0x6990A4A8 (-Instance@OpenWithLogging@@KGPAV1@XZ.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699252FB (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?_tlgGuidIsZero@@YG_NABU_GUID@@@Z @ 0x69A2773E (-_tlgGuidIsZero@@YG_NABU_GUID@@@Z.c)
 */

void __thiscall OpenWithTelemetry::QueryCurrentDefaultActivity::StartActivity(
        OpenWithTelemetry::QueryCurrentDefaultActivity *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        enum ASSOCIATIONTYPE a4,
        RTL_SRWLOCK *a5)
{
  int v6; // ebx
  struct OpenWithLogging *v7; // eax
  const WCHAR *v8; // edi
  DWORD CurrentThreadId; // eax
  int v10; // edx
  const GUID *v11; // ebx
  const unsigned __int16 *v12; // ecx
  __int16 v13; // ax
  int v14; // ecx
  const struct _GUID *v15; // [esp-8h] [ebp-E0h]
  int v16; // [esp+4h] [ebp-D4h]
  void (__stdcall *v17)(PSRWLOCK); // [esp+8h] [ebp-D0h] BYREF
  RTL_SRWLOCK *v18; // [esp+Ch] [ebp-CCh] BYREF
  enum ASSOCIATIONTYPE v19; // [esp+10h] [ebp-C8h] BYREF
  int v20; // [esp+14h] [ebp-C4h]
  const unsigned __int16 *v21; // [esp+18h] [ebp-C0h]
  DWORD v22; // [esp+1Ch] [ebp-BCh] BYREF
  int v23; // [esp+20h] [ebp-B8h]
  LPCGUID ActivityId; // [esp+24h] [ebp-B4h]
  int *v25; // [esp+28h] [ebp-B0h]
  const unsigned __int16 *v26; // [esp+2Ch] [ebp-ACh]
  int v27; // [esp+30h] [ebp-A8h]
  int v28; // [esp+34h] [ebp-A4h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [esp+38h] [ebp-A0h] BYREF
  _DWORD v30[35]; // [esp+48h] [ebp-90h] BYREF

  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    this,
    &v18);
  v6 = *((_DWORD *)this + 6);
  if ( **((_DWORD **)OpenWithLogging::Instance() + 1) <= 5u )
  {
    *(_DWORD *)(v6 + 8) = 0;
    *(_DWORD *)(v6 + 12) = 0;
    *(_DWORD *)(v6 + 16) = 0;
    *(_DWORD *)(v6 + 20) = 0;
  }
  else
  {
    EtwEventActivityIdControl(3u, (LPGUID)(v6 + 8));
  }
  *(_DWORD *)v6 = 1;
  if ( v16 )
  {
    v28 = v16;
    v17 = ReleaseSRWLockExclusive;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v17, &v28);
  }
  v7 = OpenWithLogging::Instance();
  v20 = 0;
  v23 = *((_DWORD *)v7 + 1);
  if ( *(_DWORD *)v23 > 5u )
  {
    v8 = a3;
    v18 = a5;
    v19 = a4;
    v26 = a3;
    v27 = 0;
    CurrentThreadId = GetCurrentThreadId();
    v10 = *((_DWORD *)this + 6);
    v22 = CurrentThreadId;
    v25 = `Shell32LoggingTelemetry::WinOldLowStorageCleanup::Stop'::`28'::_tlgActivityPrivacyTag;
    if ( !*(_BYTE *)(v10 + 4) || (v11 = (const GUID *)(v10 + 24), _tlgGuidIsZero(v15)) )
      v11 = 0;
    v30[29] = 0;
    ActivityId = (LPCGUID)(v10 + 8);
    v30[28] = &v18;
    v30[31] = 0;
    v30[24] = &v19;
    v30[25] = 0;
    v30[27] = 0;
    v30[30] = 4;
    v30[26] = 4;
    if ( a3 )
    {
      v12 = a3;
      v21 = a3 + 1;
      do
        v13 = *v12++;
      while ( v13 != (_WORD)v20 );
      v14 = 2 * (v12 - v21) + 2;
    }
    else
    {
      v8 = &pszSubIdList;
      v14 = 2;
    }
    v30[1] = 0;
    v30[21] = 0;
    v30[22] = v14;
    v30[12] = &v22;
    v30[23] = 0;
    v30[17] = 0;
    v30[19] = 0;
    v30[13] = 0;
    v30[15] = 0;
    v30[9] = 0;
    v30[11] = 0;
    *(_DWORD *)&EventDescriptor.Level = 261;
    EventDescriptor.Keyword = 0LL;
    v30[20] = v8;
    v30[0] = *(_DWORD *)(v23 + 4);
    v30[16] = &pszSubIdList;
    v30[18] = 2;
    v30[14] = 4;
    v30[8] = `Shell32LoggingTelemetry::WinOldLowStorageCleanup::Stop'::`28'::_tlgActivityPrivacyTag;
    v30[10] = 8;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    v30[2] = *(unsigned __int16 *)v30[0];
    v30[5] = 0;
    v30[3] = 2;
    v30[4] = byte_6986D249;
    v30[6] = 114;
    v30[7] = 1;
    v25 = (int *)(&_TraceLoggingMetadataEnd - (const UINT8 *)&_TraceLoggingMetadata);
    EtwEventWriteTransfer(*(_QWORD *)(v23 + 24), &EventDescriptor, ActivityId, v11, 8u, (PEVENT_DATA_DESCRIPTOR)v30);
  }
  if ( !*((_DWORD *)this + 4) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((OpenWithTelemetry::QueryCurrentDefaultActivity *)((char *)this + 4));
}
