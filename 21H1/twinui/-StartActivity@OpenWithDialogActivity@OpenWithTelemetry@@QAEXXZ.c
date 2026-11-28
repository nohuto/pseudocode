/*
 * XREFs of ?StartActivity@OpenWithDialogActivity@OpenWithTelemetry@@QAEXXZ @ 0x102877B4
 * Callers:
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AAEJXZ @ 0x102885E9 (-_CreateAndShow@CImmersiveOpenWithUI@@AAEJXZ.c)
 * Callees:
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDF0B (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@@Z @ 0x100CE0D5 (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6GJPBU_tlgPro.c)
 *     ?zInternalRelatedId@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QBEPBU_GUID@@XZ @ 0x1012B033 (-zInternalRelatedId@-$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ?get@?$static_lazy@VOpenWithLogging@@@details@wil@@QAEPAVOpenWithLogging@@P6AXXZ@Z @ 0x1028BA16 (-get@-$static_lazy@VOpenWithLogging@@@details@wil@@QAEPAVOpenWithLogging@@P6AXXZ@Z.c)
 *     ?zInternalStart@?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x1028BC74 (-zInternalStart@-$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Para.c)
 */

void __thiscall OpenWithTelemetry::OpenWithDialogActivity::StartActivity(
        OpenWithTelemetry::OpenWithDialogActivity *this)
{
  _QWORD *v2; // edi
  const GUID *v3; // eax
  int CurrentThreadId; // [esp+8h] [ebp-8h] BYREF
  int v5; // [esp+Ch] [ebp-4h] BYREF

  wil::ActivityBase<OpenWithLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart();
  v2 = *(_QWORD **)(wil::details::static_lazy<OpenWithLogging>::get(_lambda_f42e7cbea3eccd68eea151af7fafa019_::_lambda_invoker_cdecl_)
                  + 4);
  if ( *(_DWORD *)v2 > 5u && _tlgKeywordOn(v2, 0x400000000000LL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v5 = (int)&`InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::StopActivity'::`19'::_tlgActivityPrivacyTag;
    v3 = (const GUID *)wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(this);
    _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>>(
      (int)v2,
      (unsigned __int8 *)byte_10058A7B,
      (LPCGUID)(*((_DWORD *)this + 6) + 8),
      v3,
      &v5,
      (int)&CurrentThreadId);
  }
  if ( !*((_DWORD *)this + 4) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((OpenWithTelemetry::OpenWithDialogActivity *)((char *)this + 4));
}
