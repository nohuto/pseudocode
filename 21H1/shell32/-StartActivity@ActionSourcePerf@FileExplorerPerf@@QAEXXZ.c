/*
 * XREFs of ?StartActivity@ActionSourcePerf@FileExplorerPerf@@QAEXXZ @ 0x69A45EE1
 * Callers:
 *     ?ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QBEXW4NavigationSource@FileExplorerTelemetryBase@@PAUIUnknown@@PAUIShellItem@@AAVActionDetails@1@@Z @ 0x69A3B747 (-ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QBEXW4NavigationSource@FileExplorer.c)
 * Callees:
 *     ?zInternalStart@?$ActivityBase@VFileExplorerPerf@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x69909EE5 (-zInternalStart@-$ActivityBase@VFileExplorerPerf@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProvid.c)
 *     ?get@?$static_lazy@VFileExplorerPerf@@@details@wil@@QAEPAVFileExplorerPerf@@P6AXXZ@Z @ 0x6990AAA6 (-get@-$static_lazy@VFileExplorerPerf@@@details@wil@@QAEPAVFileExplorerPerf@@P6AXXZ@Z.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@@Z @ 0x6991044E (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6GJPBU_tlgPro.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699252FB (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?zInternalRelatedId@?$ActivityBase@VShell32Logging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QBEPBU_GUID@@XZ @ 0x699831F5 (-zInternalRelatedId@-$ActivityBase@VShell32Logging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_P.c)
 */

void __thiscall FileExplorerPerf::ActionSourcePerf::StartActivity(FileExplorerPerf::ActionSourcePerf *this)
{
  _DWORD *v2; // edi
  const GUID *v3; // eax
  int v4; // [esp+8h] [ebp-8h] BYREF
  int CurrentThreadId; // [esp+Ch] [ebp-4h] BYREF

  wil::ActivityBase<FileExplorerPerf,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v2 = (_DWORD *)*((_DWORD *)wil::details::static_lazy<FileExplorerPerf>::get(_lambda_ef7a3103ca688aff8025becd9725077c_::_lambda_invoker_cdecl_)
                 + 1);
  if ( *v2 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    v4 = (int)&`CoCreateInstanceAsSystemTelemetry::TaskServerStart::StopActivity'::`28'::_tlgActivityPrivacyTag;
    v3 = (const GUID *)wil::ActivityBase<Shell32Logging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(this);
    _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>>(
      (int)v2,
      (unsigned __int8 *)&word_69869F86,
      (LPCGUID)(*((_DWORD *)this + 6) + 8),
      v3,
      &v4,
      (int)&CurrentThreadId);
  }
  if ( !*((_DWORD *)this + 4) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((FileExplorerPerf::ActionSourcePerf *)((char *)this + 4));
}
