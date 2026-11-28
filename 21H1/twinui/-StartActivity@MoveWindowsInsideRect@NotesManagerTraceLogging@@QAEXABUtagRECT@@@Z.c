/*
 * XREFs of ?StartActivity@MoveWindowsInsideRect@NotesManagerTraceLogging@@QAEXABUtagRECT@@@Z @ 0x102E5E18
 * Callers:
 *     ?_MoveWindowsInsideRect@NotesManager@@AAEJABUtagRECT@@@Z @ 0x102F5F83 (-_MoveWindowsInsideRect@NotesManager@@AAEJABUtagRECT@@@Z.c)
 * Callees:
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDF0B (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?zInternalStart@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x1010B09F (-zInternalStart@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?zInternalRelatedId@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QBEPBU_GUID@@XZ @ 0x1012B033 (-zInternalRelatedId@-$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ?Instance@NotesManagerLogging@@KGPAV1@XZ @ 0x10145229 (-Instance@NotesManagerLogging@@KGPAV1@XZ.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@4444@Z @ 0x102DCA51 (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U2@U2@U2@U2@@-$_tlgWriteTemplate@$$A6.c)
 */

void __thiscall NotesManagerTraceLogging::MoveWindowsInsideRect::StartActivity(
        NotesManagerTraceLogging::MoveWindowsInsideRect *this,
        const struct tagRECT *a2)
{
  _DWORD *v3; // edi
  const GUID *v4; // eax
  int bottom; // [esp+8h] [ebp-18h] BYREF
  int right; // [esp+Ch] [ebp-14h] BYREF
  int top; // [esp+10h] [ebp-10h] BYREF
  int left; // [esp+14h] [ebp-Ch] BYREF
  int CurrentThreadId; // [esp+18h] [ebp-8h] BYREF
  int v10; // [esp+1Ch] [ebp-4h] BYREF

  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v3 = (_DWORD *)*((_DWORD *)NotesManagerLogging::Instance() + 1);
  if ( *v3 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    v10 = (int)&`InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::StopActivity'::`19'::_tlgActivityPrivacyTag;
    bottom = a2->bottom;
    right = a2->right;
    top = a2->top;
    left = a2->left;
    v4 = (const GUID *)wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(this);
    _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (int)v3,
      (unsigned __int8 *)dword_10060A3C,
      (LPCGUID)(*((_DWORD *)this + 6) + 8),
      v4,
      &v10,
      (int)&CurrentThreadId,
      (int)&left,
      (int)&top,
      (int)&right,
      (int)&bottom);
  }
  if ( !*((_DWORD *)this + 4) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((NotesManagerTraceLogging::MoveWindowsInsideRect *)((char *)this + 4));
}
