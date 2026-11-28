/*
 * XREFs of ?ShellNotReady@ShowViewExperience@SoftLandingTelemetry@@QAEXXZ @ 0x1024A7A6
 * Callers:
 *     ?Show@CSoftLandingExperienceManager@@AAEJXZ @ 0x1024A7D6 (-Show@CSoftLandingExperienceManager@@AAEJXZ.c)
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2@Z @ 0x100CB9F6 (--$Write@$$V@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPT.c)
 *     ?Instance@SoftLandingLogging@@KGPAV1@XZ @ 0x1013613F (-Instance@SoftLandingLogging@@KGPAV1@XZ.c)
 */

void __thiscall SoftLandingTelemetry::ShowViewExperience::ShellNotReady(SoftLandingTelemetry::ShowViewExperience *this)
{
  _DWORD *v2; // ecx

  v2 = (_DWORD *)*((_DWORD *)SoftLandingLogging::Instance() + 1);
  if ( *v2 > 5u )
    _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (int)v2,
      (int)byte_10054B7D,
      (LPCGUID)(*((_DWORD *)this + 6) + 8),
      (int)v2);
}
