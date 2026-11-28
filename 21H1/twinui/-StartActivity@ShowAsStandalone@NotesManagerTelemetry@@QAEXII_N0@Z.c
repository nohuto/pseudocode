/*
 * XREFs of ?StartActivity@ShowAsStandalone@NotesManagerTelemetry@@QAEXII_N0@Z @ 0x102E685E
 * Callers:
 *     ?_ShowAsStandalone@NotesManager@@AAEJIIABUNoteShowPreferences@1@@Z @ 0x102F9168 (-_ShowAsStandalone@NotesManager@@AAEJIIABUNoteShowPreferences@1@@Z.c)
 * Callees:
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDF0B (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?zInternalRelatedId@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QBEPBU_GUID@@XZ @ 0x1012B033 (-zInternalRelatedId@-$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ?Instance@NotesManagerLogging@@KGPAV1@XZ @ 0x10145229 (-Instance@NotesManagerLogging@@KGPAV1@XZ.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U?$_tlgWrapperByVal@$00@@U3@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@44ABU?$_tlgWrapperByVal@$00@@5@Z @ 0x102DCC83 (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U2@U2@U-$_tlgWrapperByVal@$00@@U3@@-$.c)
 *     ?zInternalStart@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x102FC1E6 (-zInternalStart@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 */

void __thiscall NotesManagerTelemetry::ShowAsStandalone::StartActivity(
        NotesManagerTelemetry::ShowAsStandalone *this,
        unsigned int a2,
        unsigned int a3,
        bool a4,
        bool a5)
{
  _QWORD *v6; // edi
  const GUID *v7; // eax
  _WORD v8[3]; // [esp+Eh] [ebp-12h] BYREF
  int v9; // [esp+14h] [ebp-Ch] BYREF
  int CurrentThreadId; // [esp+18h] [ebp-8h] BYREF
  int v11; // [esp+1Ch] [ebp-4h] BYREF

  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart();
  v6 = (_QWORD *)*((_DWORD *)NotesManagerLogging::Instance() + 1);
  if ( *(_DWORD *)v6 > 5u && _tlgKeywordOn(v6, 0x400000000000LL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    LOBYTE(v8[0]) = a5;
    HIBYTE(v8[0]) = a4;
    *(_DWORD *)&v8[1] = a3;
    v9 = a2;
    v11 = (int)&`InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::StopActivity'::`19'::_tlgActivityPrivacyTag;
    v7 = (const GUID *)wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(this);
    _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
      (int)v6,
      (unsigned __int8 *)dword_10067910,
      (LPCGUID)(*((_DWORD *)this + 6) + 8),
      v7,
      &v11,
      (int)&CurrentThreadId,
      (int)&v9,
      (int)&v8[1],
      (int)v8 + 1,
      (int)v8);
  }
  if ( !*((_DWORD *)this + 4) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((NotesManagerTelemetry::ShowAsStandalone *)((char *)this + 4));
}
