/*
 * XREFs of ?StartActivity@AddRemoveAppBar@AppBarTelemetry@@QAEXW4AppBarMessage@2@@Z @ 0x69A959C1
 * Callers:
 *     _SHAppBarMessage@8 @ 0x69A95D70 (_SHAppBarMessage@8.c)
 * Callees:
 *     ?zInternalStart@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x6990A062 (-zInternalStart@-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@4@Z @ 0x6990A5FF (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6GJPBU_tlg.c)
 *     __tlgKeywordOn@12 @ 0x6992291F (__tlgKeywordOn@12.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699252FB (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Instance@TaskbarLogging@@KGPAV1@XZ @ 0x6998FE36 (-Instance@TaskbarLogging@@KGPAV1@XZ.c)
 *     ?_tlgGuidIsZero@@YG_NABU_GUID@@@Z @ 0x69A2773E (-_tlgGuidIsZero@@YG_NABU_GUID@@@Z.c)
 */

void __thiscall AppBarTelemetry::AddRemoveAppBar::StartActivity(_DWORD *this, int a2)
{
  _QWORD *v3; // edi
  DWORD CurrentThreadId; // eax
  int v5; // edx
  const GUID *v6; // ecx
  int v7; // [esp+8h] [ebp-Ch] BYREF
  int v8; // [esp+Ch] [ebp-8h] BYREF
  int v9; // [esp+10h] [ebp-4h] BYREF

  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v3 = (_QWORD *)*((_DWORD *)TaskbarLogging::Instance() + 1);
  if ( *(_DWORD *)v3 > 5u && _tlgKeywordOn(v3, 0x200000000000LL) )
  {
    v9 = a2;
    CurrentThreadId = GetCurrentThreadId();
    v5 = this[6];
    v8 = CurrentThreadId;
    v7 = (int)`Shell32LoggingTelemetry::WinOldLowStorageCleanup::Stop'::`28'::_tlgActivityPrivacyTag;
    if ( !*(_BYTE *)(v5 + 4) || _tlgGuidIsZero((_DWORD *)(v5 + 24)) )
      v6 = 0;
    _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (int)v3,
      (unsigned __int8 *)&word_6986B02A,
      (LPCGUID)(v5 + 8),
      v6,
      &v7,
      (int)&v8,
      (int)&v9);
  }
  if ( !this[4] )
    wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)(this + 1));
}
