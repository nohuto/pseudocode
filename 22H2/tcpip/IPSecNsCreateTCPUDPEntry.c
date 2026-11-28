/*
 * XREFs of IPSecNsCreateTCPUDPEntry @ 0x1C0244574
 * Callers:
 *     IPSecCreateNsConnentryInbound @ 0x1C0243F38 (IPSecCreateNsConnentryInbound.c)
 * Callees:
 *     WfpReportAppErrorAsNtStatus @ 0x1C014AC64 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C014AC7C (WfpReportErrorIPSec.c)
 *     IPSecLookupInboundHostConnectionEntry @ 0x1C02441A0 (IPSecLookupInboundHostConnectionEntry.c)
 */

__int64 __fastcall IPSecNsCreateTCPUDPEntry(__int64 a1)
{
  __int64 v1; // rsi
  __int16 v3; // di
  __int16 v4; // ax
  int v5; // r10d
  int v6; // r9d

  v1 = 0LL;
  if ( word_1C020A820 == -2 )
    v3 = 6000;
  else
    v3 = word_1C020A820 + 1;
  *(_WORD *)(a1 + 68) = *(_WORD *)(a1 + 66);
  while ( IPSecLookupInboundHostConnectionEntry(a1) )
  {
    v4 = word_1C020A820;
    *(_WORD *)(a1 + 68) = word_1C020A820;
    word_1C020A820 = v4 - 1;
    if ( (unsigned __int16)(v4 - 1) < 0x1770u )
      word_1C020A820 = -2;
    if ( v3 == *(_WORD *)(a1 + 68) )
    {
      v1 = WfpReportAppErrorAsNtStatus(0xFFFFLL, (int)"IPSecNsCreateTCPUDPEntry", -1073741823);
      goto LABEL_11;
    }
  }
  v5 = *(unsigned __int16 *)(a1 + 66);
  v6 = *(unsigned __int16 *)(a1 + 68);
  *(_DWORD *)(a1 + 136) = v6 + ((unsigned int)~v5 >> 16) + (unsigned __int16)~*(_WORD *)(a1 + 66);
  *(_DWORD *)(a1 + 140) = v5 + 0xFFFF + (unsigned __int16)~(_WORD)v6;
LABEL_11:
  if ( v1 )
    WfpReportErrorIPSec(v1, "IPSecNsCreateTCPUDPEntry");
  return v1;
}
