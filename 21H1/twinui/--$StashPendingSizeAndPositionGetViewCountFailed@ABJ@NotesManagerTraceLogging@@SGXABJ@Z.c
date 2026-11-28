/*
 * XREFs of ??$StashPendingSizeAndPositionGetViewCountFailed@ABJ@NotesManagerTraceLogging@@SGXABJ@Z @ 0x102DA85D
 * Callers:
 *     ?_StashPendingSizeAndPosition@NotesManager@@AAEJIABUtagSIZE@@ABUtagPOINT@@@Z @ 0x102FA486 (-_StashPendingSizeAndPosition@NotesManager@@AAEJIABUtagSIZE@@ABUtagPOINT@@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$03@@@Z @ 0x100CB2A7 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IP.c)
 *     ?Instance@NotesManagerLogging@@KGPAV1@XZ @ 0x10145229 (-Instance@NotesManagerLogging@@KGPAV1@XZ.c)
 */

struct NotesManagerLogging *__thiscall NotesManagerTraceLogging::StashPendingSizeAndPositionGetViewCountFailed<long const &>(
        int *this)
{
  struct NotesManagerLogging *result; // eax
  _DWORD *v3; // ecx
  int v4; // [esp+4h] [ebp-4h] BYREF

  result = NotesManagerLogging::Instance();
  v3 = (_DWORD *)*((_DWORD *)result + 1);
  if ( *v3 > 5u )
  {
    v4 = *this;
    return (struct NotesManagerLogging *)_tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
                                           (int)v3,
                                           (int)dword_1005DD68,
                                           0,
                                           (int)v3,
                                           (int)&v4);
  }
  return result;
}
