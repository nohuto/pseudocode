/*
 * XREFs of ?EarlyReturn@CalculateRudeWindows@RudeWindowTraceLogging@@QAEXXZ @ 0x10147FD6
 * Callers:
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AAEXW4RecalculateRudeWindowsReason@@PAUHWND__@@@Z @ 0x100BC070 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AAEXW4RecalculateRudeWindowsReason@@PAUHWN.c)
 * Callees:
 *     ?Instance@WindowManagementLogging@@KGPAV1@XZ @ 0x100ADCD4 (-Instance@WindowManagementLogging@@KGPAV1@XZ.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2@Z @ 0x100CB9F6 (--$Write@$$V@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPT.c)
 */

void __thiscall RudeWindowTraceLogging::CalculateRudeWindows::EarlyReturn(
        RudeWindowTraceLogging::CalculateRudeWindows *this)
{
  _DWORD *v2; // ecx

  v2 = (_DWORD *)*((_DWORD *)WindowManagementLogging::Instance() + 1);
  if ( *v2 > 5u )
    _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (int)v2,
      (int)&byte_1006CDC7,
      (LPCGUID)(*((_DWORD *)this + 6) + 8),
      (int)v2);
}
