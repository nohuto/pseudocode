/*
 * XREFs of ?StartActivity@DefView_Enumeration@FileExplorerTelemetry@@QAEXU_GUID@@@Z @ 0x69C29B71
 * Callers:
 *     ?InternalResumeRT@CEnumThread@@UAGJXZ @ 0x69C29270 (-InternalResumeRT@CEnumThread@@UAGJXZ.c)
 * Callees:
 *     ?zInternalStart@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x6990D456 (-zInternalStart@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 *     ?Instance@FileExplorerLogging@@KGPAV1@XZ @ 0x6990D4E6 (-Instance@FileExplorerLogging@@KGPAV1@XZ.c)
 *     __tlgKeywordOn@12 @ 0x6992291F (__tlgKeywordOn@12.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699252FB (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_tlgGuidIsZero@@YG_NABU_GUID@@@Z @ 0x69A2773E (-_tlgGuidIsZero@@YG_NABU_GUID@@@Z.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByRef@$0BA@@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapperByRef@$0BA@@@@Z @ 0x69C274CD (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByRef@$0BA@@@@-$_tlgWri.c)
 */

void __thiscall FileExplorerTelemetry::DefView_Enumeration::StartActivity(
        FileExplorerTelemetry::DefView_Enumeration *this,
        struct _GUID a2)
{
  _QWORD *v3; // esi
  DWORD CurrentThreadId; // eax
  int v5; // edx
  const GUID *v6; // ecx
  struct _GUID *StackCookie; // [esp+Ch] [ebp-24h] BYREF
  DWORD StackCookie_4; // [esp+10h] [ebp-20h] BYREF
  int v9; // [esp+14h] [ebp-1Ch] BYREF
  struct _GUID v10; // [esp+18h] [ebp-18h] BYREF

  v10 = a2;
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v3 = (_QWORD *)*((_DWORD *)FileExplorerLogging::Instance() + 1);
  if ( *(_DWORD *)v3 > 5u && _tlgKeywordOn(v3, 0x200000000000LL) )
  {
    StackCookie = &v10;
    CurrentThreadId = GetCurrentThreadId();
    v5 = *((_DWORD *)this + 6);
    StackCookie_4 = CurrentThreadId;
    v9 = (int)`Shell32LoggingTelemetry::WinOldLowStorageCleanup::Stop'::`28'::_tlgActivityPrivacyTag;
    if ( !*(_BYTE *)(v5 + 4) || _tlgGuidIsZero((_DWORD *)(v5 + 24)) )
      v6 = 0;
    _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>>(
      (int)v3,
      (unsigned __int8 *)byte_69871029,
      (LPCGUID)(v5 + 8),
      v6,
      &v9,
      (int)&StackCookie_4,
      (int *)&StackCookie);
  }
  if ( !*((_DWORD *)this + 4) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((FileExplorerTelemetry::DefView_Enumeration *)((char *)this + 4));
}
