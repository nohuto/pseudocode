/*
 * XREFs of ?StartActivity@ContextMenu@FileExplorerTelemetry@@QAEXUtagPOINT@@@Z @ 0x69A45F48
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AAEJPAUIUnknown@@IUtagPOINT@@@Z @ 0x69A4AA15 (-_DoContextMenuPopup@CDefView@@AAEJPAUIUnknown@@IUtagPOINT@@@Z.c)
 * Callees:
 *     ?Instance@FileExplorerLogging@@KGPAV1@XZ @ 0x6990D4E6 (-Instance@FileExplorerLogging@@KGPAV1@XZ.c)
 *     __tlgKeywordOn@12 @ 0x6992291F (__tlgKeywordOn@12.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699252FB (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?_tlgGuidIsZero@@YG_NABU_GUID@@@Z @ 0x69A2773E (-_tlgGuidIsZero@@YG_NABU_GUID@@@Z.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@44@Z @ 0x69A3A891 (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U2@U2@@-$_tlgWriteTemplate@$$A6GJPBU_.c)
 *     ?zInternalStart@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x69A52580 (-zInternalStart@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflect.c)
 */

void __thiscall FileExplorerTelemetry::ContextMenu::StartActivity(
        FileExplorerTelemetry::ContextMenu *this,
        struct tagPOINT a2)
{
  _QWORD *v3; // edi
  DWORD CurrentThreadId; // eax
  int v5; // edx
  const GUID *v6; // ecx
  int y; // [esp+8h] [ebp-10h] BYREF
  int x; // [esp+Ch] [ebp-Ch] BYREF
  int v9; // [esp+10h] [ebp-8h] BYREF
  int v10; // [esp+14h] [ebp-4h] BYREF

  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStart();
  v3 = (_QWORD *)*((_DWORD *)FileExplorerLogging::Instance() + 1);
  if ( *(_DWORD *)v3 > 5u && _tlgKeywordOn(v3, 0x400000000000LL) )
  {
    y = a2.y;
    x = a2.x;
    CurrentThreadId = GetCurrentThreadId();
    v5 = *((_DWORD *)this + 6);
    v9 = CurrentThreadId;
    v10 = (int)`DefaultAssocTelemetry::SetAppAsDefault::StartActivity'::`4'::_tlgActivityPrivacyTag;
    if ( !*(_BYTE *)(v5 + 4) || _tlgGuidIsZero((_DWORD *)(v5 + 24)) )
      v6 = 0;
    _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (int)v3,
      (unsigned __int8 *)dword_6986939C,
      (LPCGUID)(v5 + 8),
      v6,
      &v10,
      (int)&v9,
      (int)&x,
      (int)&y);
  }
  if ( !*((_DWORD *)this + 4) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((FileExplorerTelemetry::ContextMenu *)((char *)this + 4));
}
