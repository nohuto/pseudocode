/*
 * XREFs of ?StartActivity@ShellAppCrusherCloseApp@AppCloseTelemetry@@QAEXK@Z @ 0x1009D77A
 * Callers:
 *     ?CloseAppWithTelemetryCookie@CAppCrusher@@UAGJPAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z @ 0x1009D3C0 (-CloseAppWithTelemetryCookie@CAppCrusher@@UAGJPAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4AP.c)
 * Callees:
 *     ?zInternalStart@?$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x1009D7C7 (-zInternalStart@-$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Para.c)
 *     ?get@?$static_lazy@VAppCloselogging@@@details@wil@@QAEPAVAppCloselogging@@P6AXXZ@Z @ 0x1009D8B1 (-get@-$static_lazy@VAppCloselogging@@@details@wil@@QAEPAVAppCloselogging@@P6AXXZ@Z.c)
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDF0B (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@4@Z @ 0x1010B389 (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6GJPBU_tlg.c)
 *     ?zInternalRelatedId@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QBEPBU_GUID@@XZ @ 0x1012B033 (-zInternalRelatedId@-$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Pa.c)
 */

void __thiscall AppCloseTelemetry::ShellAppCrusherCloseApp::StartActivity(
        AppCloseTelemetry::ShellAppCrusherCloseApp *this,
        unsigned int a2)
{
  _DWORD *v3; // edi
  const GUID *v4; // eax
  int v5; // [esp+8h] [ebp-Ch] BYREF
  int CurrentThreadId; // [esp+Ch] [ebp-8h] BYREF
  int v7; // [esp+10h] [ebp-4h] BYREF

  wil::ActivityBase<AppCloselogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart();
  v3 = *(_DWORD **)(wil::details::static_lazy<AppCloselogging>::get(_lambda_1e8a93b005beb4746f0f1ec1a1d7b4a3_::_lambda_invoker_cdecl_)
                  + 4);
  if ( *v3 > 5u && (unsigned __int8)_tlgKeywordOn(0, 0x2000) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v7 = a2;
    v5 = (int)&`InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::StopActivity'::`19'::_tlgActivityPrivacyTag;
    v4 = (const GUID *)wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(this);
    _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (int)v3,
      (int)&word_1004E88E,
      (LPCGUID)(*((_DWORD *)this + 6) + 8),
      v4,
      (int)&v5,
      (int)&CurrentThreadId,
      (int)&v7);
  }
  if ( !*((_DWORD *)this + 4) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((AppCloseTelemetry::ShellAppCrusherCloseApp *)((char *)this + 4));
}
