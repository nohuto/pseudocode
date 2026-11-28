/*
 * XREFs of ?StartActivityWithCorrelationVector@ShellExecuteNormal@ShellExecuteProvider@@QAEXPBD@Z @ 0x69954B20
 * Callers:
 *     ?ExecuteNormal@CShellExecute@@QAEXPAU_SHELLEXECUTEINFOW@@@Z @ 0x69906A8D (-ExecuteNormal@CShellExecute@@QAEXPAU_SHELLEXECUTEINFOW@@@Z.c)
 * Callees:
 *     __tlgKeywordOn@12 @ 0x6992291F (__tlgKeywordOn@12.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699252FB (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?zInternalStart@?$ActivityBase@VShellExecuteProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x6995498E (-zInternalStart@-$ActivityBase@VShellExecuteProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag.c)
 *     ?Instance@ShellExecuteProvider@@KGPAV1@XZ @ 0x69954A89 (-Instance@ShellExecuteProvider@@KGPAV1@XZ.c)
 *     ?_tlgGuidIsZero@@YG_NABU_GUID@@@Z @ 0x69A2773E (-_tlgGuidIsZero@@YG_NABU_GUID@@@Z.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@D@@@Z @ 0x69A370AD (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@@-$_tlgWriteTemplate.c)
 */

void __thiscall ShellExecuteProvider::ShellExecuteNormal::StartActivityWithCorrelationVector(
        ShellExecuteProvider::ShellExecuteNormal *this,
        const char *a2)
{
  _QWORD *v3; // edi
  DWORD CurrentThreadId; // eax
  int v5; // edx
  int v6; // ecx
  const struct _GUID *v7; // [esp+0h] [ebp-18h]
  int v8; // [esp+Ch] [ebp-Ch] BYREF
  int v9; // [esp+10h] [ebp-8h] BYREF
  int v10; // [esp+14h] [ebp-4h] BYREF

  wil::ActivityBase<ShellExecuteProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v3 = (_QWORD *)*((_DWORD *)ShellExecuteProvider::Instance() + 1);
  if ( *(_DWORD *)v3 > 5u && _tlgKeywordOn(v3, 0x400000000000LL) )
  {
    v8 = (int)a2;
    CurrentThreadId = GetCurrentThreadId();
    v5 = *((_DWORD *)this + 6);
    v9 = CurrentThreadId;
    v10 = (int)`Shell32LoggingTelemetry::WinOldLowStorageCleanup::Stop'::`28'::_tlgActivityPrivacyTag;
    if ( !*(_BYTE *)(v5 + 4) || _tlgGuidIsZero(v7) )
      v6 = 0;
    _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
      (int)v3,
      (int)&word_69868B12,
      v5 + 8,
      v6,
      (int)&v10,
      (int)&v9,
      (int)&v8);
  }
  if ( !*((_DWORD *)this + 4) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((ShellExecuteProvider::ShellExecuteNormal *)((char *)this + 4));
}
