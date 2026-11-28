/*
 * XREFs of ?StartActivity@SetWindowVisibilityInternalShow@NotesManagerTraceLogging@@QAEXPAX_N11@Z @ 0x102E67C0
 * Callers:
 *     ?_SetWindowVisibility@NotesManager@@AAEJAAUViewInfo@1@_NABUNoteShowPreferences@1@1@Z @ 0x102F846C (-_SetWindowVisibility@NotesManager@@AAEJAAUViewInfo@1@_NABUNoteShowPreferences@1@1@Z.c)
 * Callees:
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDF0B (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?zInternalStart@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x1010B09F (-zInternalStart@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?zInternalRelatedId@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QBEPBU_GUID@@XZ @ 0x1012B033 (-zInternalRelatedId@-$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ?Instance@NotesManagerLogging@@KGPAV1@XZ @ 0x10145229 (-Instance@NotesManagerLogging@@KGPAV1@XZ.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByVal@$00@@U3@U3@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@4ABU?$_tlgWrapperByVal@$00@@55@Z @ 0x102DCDE9 (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U2@U-$_tlgWrapperByVal@$00@@U3@U3@@-$.c)
 */

void __thiscall NotesManagerTraceLogging::SetWindowVisibilityInternalShow::StartActivity(
        NotesManagerTraceLogging::SetWindowVisibilityInternalShow *this,
        void *a2,
        bool a3,
        bool a4,
        bool a5)
{
  _DWORD *v6; // edi
  const GUID *v7; // eax
  _BYTE v8[7]; // [esp+9h] [ebp-Fh] BYREF
  int CurrentThreadId; // [esp+10h] [ebp-8h] BYREF
  int v10; // [esp+14h] [ebp-4h] BYREF

  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v6 = (_DWORD *)*((_DWORD *)NotesManagerLogging::Instance() + 1);
  if ( *v6 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    v8[0] = a5;
    v8[1] = a4;
    v8[2] = a3;
    *(_DWORD *)&v8[3] = a2;
    v10 = (int)&`InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::StopActivity'::`19'::_tlgActivityPrivacyTag;
    v7 = (const GUID *)wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(this);
    _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
      (int)v6,
      (unsigned __int8 *)&word_10064216,
      (LPCGUID)(*((_DWORD *)this + 6) + 8),
      v7,
      &v10,
      (int)&CurrentThreadId,
      (int)&v8[3],
      (int)&v8[2],
      (int)&v8[1],
      (int)v8);
  }
  if ( !*((_DWORD *)this + 4) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((NotesManagerTraceLogging::SetWindowVisibilityInternalShow *)((char *)this + 4));
}
