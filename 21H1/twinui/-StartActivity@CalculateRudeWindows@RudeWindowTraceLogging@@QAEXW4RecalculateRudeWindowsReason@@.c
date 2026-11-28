/*
 * XREFs of ?StartActivity@CalculateRudeWindows@RudeWindowTraceLogging@@QAEXW4RecalculateRudeWindowsReason@@PAUHWND__@@@Z @ 0x10148006
 * Callers:
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AAEXW4RecalculateRudeWindowsReason@@PAUHWND__@@@Z @ 0x100BC070 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AAEXW4RecalculateRudeWindowsReason@@PAUHWN.c)
 * Callees:
 *     ?Instance@WindowManagementLogging@@KGPAV1@XZ @ 0x100ADCD4 (-Instance@WindowManagementLogging@@KGPAV1@XZ.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDF0B (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?zInternalRelatedId@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QBEPBU_GUID@@XZ @ 0x1012B033 (-zInternalRelatedId@-$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ?zInternalStart@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x101480CC (-zInternalStart@-$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@G@@4@Z @ 0x103494A2 (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@G@@U2@@-$_tlgWriteTempl.c)
 */

void __thiscall RudeWindowTraceLogging::CalculateRudeWindows::StartActivity(_DWORD *this, int a2, int a3)
{
  _DWORD *v4; // edi
  const GUID *v5; // eax
  int v6; // [esp+8h] [ebp-10h] BYREF
  int v7; // [esp+Ch] [ebp-Ch] BYREF
  int CurrentThreadId; // [esp+10h] [ebp-8h] BYREF
  int v9; // [esp+14h] [ebp-4h] BYREF

  wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart();
  v4 = (_DWORD *)*((_DWORD *)WindowManagementLogging::Instance() + 1);
  if ( *v4 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    v6 = a3;
    v9 = (int)`CSnapComponentTelemetry::EnumSnappedWindows::StartActivity'::`4'::_tlgActivityPrivacyTag;
    v7 = (int)(&RudeWindowTraceLogging::s_recalculateReasonStrings)[a2];
    v5 = (const GUID *)wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(this);
    _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
      (int)v4,
      (LPCGUID)(this[6] + 8),
      v5,
      (int)&v9,
      (int)&CurrentThreadId,
      (int)&v7,
      (int)&v6);
  }
  if ( !this[4] )
    wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)(this + 1));
}
