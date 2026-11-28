/*
 * XREFs of ??$RudeWindowText@AAY0BAE@G@OnRudeWindowStateChange@QuietHoursServiceTraceProvider@@QAEXAAY0BAE@G@Z @ 0x100CB40D
 * Callers:
 *     ?WriteDetailedTelemetry@QuietHoursService@@AAEXAAVOnRudeWindowStateChange@QuietHoursServiceTraceProvider@@PAUHWND__@@PBG_N2@Z @ 0x100CB2F1 (-WriteDetailedTelemetry@QuietHoursService@@AAEXAAVOnRudeWindowStateChange@QuietHoursServiceTrace.c)
 * Callees:
 *     ?Instance@QuietHoursServiceTraceProvider@@KGPAV1@XZ @ 0x100CF3AE (-Instance@QuietHoursServiceTraceProvider@@KGPAV1@XZ.c)
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@G@@@Z @ 0x100EDE43 (--$Write@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT.c)
 */

struct QuietHoursServiceTraceProvider *__thiscall QuietHoursServiceTraceProvider::OnRudeWindowStateChange::RudeWindowText<unsigned short (&)[260]>(
        _DWORD *this,
        int a2)
{
  struct QuietHoursServiceTraceProvider *result; // eax
  _DWORD *v4; // ecx
  int v5; // [esp+4h] [ebp-4h] BYREF

  result = QuietHoursServiceTraceProvider::Instance();
  v4 = (_DWORD *)*((_DWORD *)result + 1);
  if ( *v4 > 5u )
  {
    v5 = a2;
    return (struct QuietHoursServiceTraceProvider *)_tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
                                                      (int)v4,
                                                      (int)&byte_1006BEF3,
                                                      (LPCGUID)(this[6] + 8),
                                                      (int)v4,
                                                      (int)&v5);
  }
  return result;
}
