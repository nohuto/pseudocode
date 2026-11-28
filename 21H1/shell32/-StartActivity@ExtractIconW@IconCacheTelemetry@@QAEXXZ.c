/*
 * XREFs of ?StartActivity@ExtractIconW@IconCacheTelemetry@@QAEXXZ @ 0x69922074
 * Callers:
 *     ?ExtractIconW@CIconCache@@QAEJHHHPAPAUHICON__@@@Z @ 0x69920903 (-ExtractIconW@CIconCache@@QAEJHHHPAPAUHICON__@@@Z.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AAE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockExclusive@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x69909E47 (-LockExclusive@-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Para.c)
 *     ?GetLocal@?$ThreadLocalStorage@PAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QAEPAPAVThreadFailureCallbackHolder@details@3@_N@Z @ 0x6992226C (-GetLocal@-$ThreadLocalStorage@PAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QAE.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?Instance@IconCacheLogging@@KGPAV1@XZ @ 0x69990241 (-Instance@IconCacheLogging@@KGPAV1@XZ.c)
 *     ?WilFailFast@details@wil@@YGXABUFailureInfo@2@@Z @ 0x69A1E64B (-WilFailFast@details@wil@@YGXABUFailureInfo@2@@Z.c)
 *     ?_tlgGuidIsZero@@YG_NABU_GUID@@@Z @ 0x69A2773E (-_tlgGuidIsZero@@YG_NABU_GUID@@@Z.c)
 */

void __thiscall IconCacheTelemetry::ExtractIconW::StartActivity(IconCacheTelemetry::ExtractIconW *this)
{
  int v2; // esi
  _DWORD *Local; // esi
  int v4; // edi
  RTL_SRWLOCK *CurrentThreadId; // eax
  int v6; // edx
  const GUID *v7; // ecx
  _DWORD *v8; // edi
  const struct _GUID *v9; // [esp-4h] [ebp-D0h]
  int v10; // [esp+8h] [ebp-C4h]
  void (__stdcall *v11)(PSRWLOCK); // [esp+Ch] [ebp-C0h] BYREF
  RTL_SRWLOCK *v12; // [esp+10h] [ebp-BCh] BYREF
  int *v13; // [esp+14h] [ebp-B8h]
  _DWORD v14[21]; // [esp+18h] [ebp-B4h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [esp+6Ch] [ebp-60h] BYREF
  _DWORD v16[19]; // [esp+7Ch] [ebp-50h] BYREF

  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    this,
    &v12);
  v2 = *((_DWORD *)this + 6);
  if ( **((_DWORD **)IconCacheLogging::Instance() + 1) <= 5u )
  {
    *(_DWORD *)(v2 + 8) = 0;
    *(_DWORD *)(v2 + 12) = 0;
    *(_DWORD *)(v2 + 16) = 0;
    *(_DWORD *)(v2 + 20) = 0;
  }
  else
  {
    EtwEventActivityIdControl(3u, (LPGUID)(v2 + 8));
  }
  *(_DWORD *)v2 = 1;
  if ( v10 )
  {
    v14[0] = v10;
    v11 = ReleaseSRWLockExclusive;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v11, v14);
  }
  Local = 0;
  v4 = *((_DWORD *)IconCacheLogging::Instance() + 1);
  if ( *(_DWORD *)v4 > 5u )
  {
    CurrentThreadId = (RTL_SRWLOCK *)GetCurrentThreadId();
    v6 = *((_DWORD *)this + 6);
    v12 = CurrentThreadId;
    v13 = `Shell32LoggingTelemetry::WinOldLowStorageCleanup::Stop'::`28'::_tlgActivityPrivacyTag;
    if ( !*(_BYTE *)(v6 + 4) || _tlgGuidIsZero(v9) )
      v7 = 0;
    v16[13] = 0;
    v16[12] = &v12;
    *(_DWORD *)&EventDescriptor.Level = 261;
    v16[0] = *(_DWORD *)(v4 + 4);
    v16[14] = 4;
    v16[15] = 0;
    v16[8] = `Shell32LoggingTelemetry::WinOldLowStorageCleanup::Stop'::`28'::_tlgActivityPrivacyTag;
    v16[9] = 0;
    v16[10] = 8;
    v16[11] = 0;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0LL;
    v16[1] = 0;
    v16[2] = *(unsigned __int16 *)v16[0];
    v16[3] = 2;
    v16[4] = &byte_6986BF1F;
    v16[5] = 0;
    v16[6] = 56;
    v16[7] = 1;
    v13 = (int *)(&_TraceLoggingMetadataEnd - (const UINT8 *)&_TraceLoggingMetadata);
    EtwEventWriteTransfer(
      *(_QWORD *)(v4 + 24),
      &EventDescriptor,
      (LPCGUID)(v6 + 8),
      v7,
      4u,
      (PEVENT_DATA_DESCRIPTOR)v16);
  }
  if ( !*((_DWORD *)this + 4) )
  {
    v8 = (_DWORD *)((char *)this + 4);
    if ( wil::details::g_pThreadFailureCallbacks )
      Local = (_DWORD *)wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *>::GetLocal(1);
    *v8 = Local;
    if ( Local )
    {
      *((_DWORD *)this + 3) = *Local;
      *Local = v8;
      *((_DWORD *)this + 4) = GetCurrentThreadId();
    }
  }
}
