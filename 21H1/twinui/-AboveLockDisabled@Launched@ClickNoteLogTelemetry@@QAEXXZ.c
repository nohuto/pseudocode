/*
 * XREFs of ?AboveLockDisabled@Launched@ClickNoteLogTelemetry@@QAEXXZ @ 0x1034A95D
 * Callers:
 *     ?Launch@ClickNote@@UAGJXZ @ 0x10350C20 (-Launch@ClickNote@@UAGJXZ.c)
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2@Z @ 0x100CB9F6 (--$Write@$$V@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPT.c)
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ?Instance@ClickNoteLogging@@KGPAV1@XZ @ 0x10148E53 (-Instance@ClickNoteLogging@@KGPAV1@XZ.c)
 */

void __thiscall ClickNoteLogTelemetry::Launched::AboveLockDisabled(ClickNoteLogTelemetry::Launched *this)
{
  _QWORD *v2; // ecx
  int v3; // ecx

  v2 = (_QWORD *)*((_DWORD *)ClickNoteLogging::Instance() + 1);
  if ( *(_DWORD *)v2 > 5u && _tlgKeywordOn(v2, 0x400000000000LL) )
    _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v3,
      (int)byte_1006D479,
      (LPCGUID)(*((_DWORD *)this + 6) + 8),
      v3);
}
