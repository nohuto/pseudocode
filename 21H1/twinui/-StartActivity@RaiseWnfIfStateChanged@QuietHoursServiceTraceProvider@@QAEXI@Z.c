/*
 * XREFs of ?StartActivity@RaiseWnfIfStateChanged@QuietHoursServiceTraceProvider@@QAEXI@Z @ 0x100D5326
 * Callers:
 *     ??$?0I@RaiseWnfIfStateChanged@QuietHoursServiceTraceProvider@@AAE@U?$integral_constant@D$0A@@wistd@@$$QAI@Z @ 0x100D523B (--$-0I@RaiseWnfIfStateChanged@QuietHoursServiceTraceProvider@@AAE@U-$integral_constant@D$0A@@wis.c)
 * Callees:
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDF0B (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Instance@QuietHoursServiceTraceProvider@@KGPAV1@XZ @ 0x100CF3AE (-Instance@QuietHoursServiceTraceProvider@@KGPAV1@XZ.c)
 *     ?zInternalStart@?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x100D5373 (-zInternalStart@-$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@4@Z @ 0x1010B389 (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6GJPBU_tlg.c)
 *     ?zInternalRelatedId@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QBEPBU_GUID@@XZ @ 0x1012B033 (-zInternalRelatedId@-$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Pa.c)
 */

void __thiscall QuietHoursServiceTraceProvider::RaiseWnfIfStateChanged::StartActivity(
        QuietHoursServiceTraceProvider::RaiseWnfIfStateChanged *this,
        unsigned int a2)
{
  _QWORD *v3; // edi
  const GUID *v4; // eax
  int v5; // [esp+Ch] [ebp-Ch] BYREF
  int CurrentThreadId; // [esp+10h] [ebp-8h] BYREF
  int v7; // [esp+14h] [ebp-4h] BYREF

  wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStart();
  v3 = (_QWORD *)*((_DWORD *)QuietHoursServiceTraceProvider::Instance() + 1);
  if ( *(_DWORD *)v3 > 5u && _tlgKeywordOn(v3, 0x200000000000LL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v5 = a2;
    v7 = (int)`QuietHoursServiceTraceProvider::RaiseWnfIfStateChanged::StartActivity'::`4'::_tlgActivityPrivacyTag;
    v4 = (const GUID *)wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(this);
    _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (int)v3,
      (int)dword_1006C9F0,
      (LPCGUID)(*((_DWORD *)this + 6) + 8),
      v4,
      (int)&v7,
      (int)&CurrentThreadId,
      (int)&v5);
  }
  if ( !*((_DWORD *)this + 4) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((QuietHoursServiceTraceProvider::RaiseWnfIfStateChanged *)((char *)this + 4));
}
