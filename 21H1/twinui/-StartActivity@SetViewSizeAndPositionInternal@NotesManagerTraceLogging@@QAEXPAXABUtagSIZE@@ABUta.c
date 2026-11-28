/*
 * XREFs of ?StartActivity@SetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QAEXPAXABUtagSIZE@@ABUtagPOINT@@@Z @ 0x102E655E
 * Callers:
 *     ?_SetViewSizeAndPosition@NotesManager@@AAEJABV?$shared_ptr@UViewInfo@NotesManager@@@std@@UtagSIZE@@UtagPOINT@@@Z @ 0x102F809A (-_SetViewSizeAndPosition@NotesManager@@AAEJABV-$shared_ptr@UViewInfo@NotesManager@@@std@@UtagSIZ.c)
 * Callees:
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDF0B (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?zInternalStart@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x1010B09F (-zInternalStart@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?zInternalRelatedId@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QBEPBU_GUID@@XZ @ 0x1012B033 (-zInternalRelatedId@-$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ?Instance@NotesManagerLogging@@KGPAV1@XZ @ 0x10145229 (-Instance@NotesManagerLogging@@KGPAV1@XZ.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@44444@Z @ 0x102DCAFF (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@@-$_tlgWriteTemplate@$.c)
 */

void __thiscall NotesManagerTraceLogging::SetViewSizeAndPositionInternal::StartActivity(
        NotesManagerTraceLogging::SetViewSizeAndPositionInternal *this,
        void *a2,
        const struct tagSIZE *a3,
        const struct tagPOINT *a4)
{
  _DWORD *v5; // ebx
  DWORD CurrentThreadId; // eax
  const GUID *v7; // eax
  int x; // [esp+Ch] [ebp-1Ch] BYREF
  int v9; // [esp+10h] [ebp-18h] BYREF
  int cy; // [esp+14h] [ebp-14h] BYREF
  int cx; // [esp+18h] [ebp-10h] BYREF
  int v12; // [esp+1Ch] [ebp-Ch] BYREF
  int v13; // [esp+20h] [ebp-8h] BYREF
  int v14; // [esp+24h] [ebp-4h] BYREF

  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v5 = (_DWORD *)*((_DWORD *)NotesManagerLogging::Instance() + 1);
  if ( *v5 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    v12 = (int)a2;
    x = a4->x;
    v9 = x;
    cy = a3->cy;
    cx = a3->cx;
    v13 = CurrentThreadId;
    v14 = (int)&`InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::StopActivity'::`19'::_tlgActivityPrivacyTag;
    v7 = (const GUID *)wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(this);
    _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (int)v5,
      (unsigned __int8 *)dword_1006460C,
      (LPCGUID)(*((_DWORD *)this + 6) + 8),
      v7,
      &v14,
      (int)&v13,
      (int)&v12,
      (int)&cx,
      (int)&cy,
      (int)&v9,
      (int)&x);
  }
  if ( !*((_DWORD *)this + 4) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((NotesManagerTraceLogging::SetViewSizeAndPositionInternal *)((char *)this + 4));
}
