/*
 * XREFs of ?StartActivity@WindowArrangementMouseProcessingCritical@CSnapComponentTelemetry@@QAEXXZ @ 0x10386DD5
 * Callers:
 *     ?OnGetWindowArrangementRects@CShellSnapComponent@@UAGJPAUIApplicationView@@UtagPOINT@@IKKPAUtagRECT@@2@Z @ 0x10386390 (-OnGetWindowArrangementRects@CShellSnapComponent@@UAGJPAUIApplicationView@@UtagPOINT@@IKKPAUtagR.c)
 * Callees:
 *     ?Instance@WindowManagementLogging@@KGPAV1@XZ @ 0x100ADCD4 (-Instance@WindowManagementLogging@@KGPAV1@XZ.c)
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDF0B (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@@Z @ 0x100CE0D5 (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6GJPBU_tlgPro.c)
 *     ?zInternalRelatedId@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QBEPBU_GUID@@XZ @ 0x1012B033 (-zInternalRelatedId@-$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ?zInternalStart@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x103852F2 (-zInternalStart@-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflector.c)
 */

void __thiscall CSnapComponentTelemetry::WindowArrangementMouseProcessingCritical::StartActivity(
        CSnapComponentTelemetry::WindowArrangementMouseProcessingCritical *this)
{
  _QWORD *v2; // edi
  const GUID *v3; // eax
  int v4; // [esp+8h] [ebp-8h] BYREF
  int CurrentThreadId; // [esp+Ch] [ebp-4h] BYREF

  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v2 = (_QWORD *)*((_DWORD *)WindowManagementLogging::Instance() + 1);
  if ( *(_DWORD *)v2 > 5u && _tlgKeywordOn(v2, 0x200000000000LL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v4 = (int)&`InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::StopActivity'::`19'::_tlgActivityPrivacyTag;
    v3 = (const GUID *)wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(this);
    _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>>(
      (int)v2,
      (unsigned __int8 *)&word_1006E4F2,
      (LPCGUID)(*((_DWORD *)this + 6) + 8),
      v3,
      &v4,
      (int)&CurrentThreadId);
  }
  if ( !*((_DWORD *)this + 4) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((CSnapComponentTelemetry::WindowArrangementMouseProcessingCritical *)((char *)this + 4));
}
