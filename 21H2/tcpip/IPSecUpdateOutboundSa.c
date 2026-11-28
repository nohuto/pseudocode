/*
 * XREFs of IPSecUpdateOutboundSa @ 0x1C023EF50
 * Callers:
 *     IPSecUpdateSaPair @ 0x1C023EFA4 (IPSecUpdateSaPair.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C014C4E8 (WfpReportErrorIPSec.c)
 *     IPSecUpdateOutboundSaV4 @ 0x1C024DA6C (IPSecUpdateOutboundSaV4.c)
 *     IPSecUpdateOutboundSaV6 @ 0x1C024DD24 (IPSecUpdateOutboundSaV6.c)
 */

__int64 __fastcall IPSecUpdateOutboundSa(__int64 a1, _QWORD *a2)
{
  bool v2; // zf
  __int64 updated; // rbx

  v2 = *(_DWORD *)(a1 + 120) == 4;
  *(_QWORD *)(a1 + 208) = *a2;
  if ( v2 )
  {
    updated = IPSecUpdateOutboundSaV4();
    if ( !updated )
      return updated;
  }
  else
  {
    updated = IPSecUpdateOutboundSaV6();
  }
  if ( updated )
    WfpReportErrorIPSec(updated, "IPSecUpdateOutboundSa");
  return updated;
}
