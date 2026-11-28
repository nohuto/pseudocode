/*
 * XREFs of IPSecInitiateKeyingWhenNoSaPresent @ 0x1C02399F0
 * Callers:
 *     IPsecHandleSALookupFailure @ 0x1C023B2D4 (IPsecHandleSALookupFailure.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C014C4E8 (WfpReportErrorIPSec.c)
 *     IPSecInitiateTransportKeying @ 0x1C017E148 (IPSecInitiateTransportKeying.c)
 *     IPSecInitiateTunnelKeying @ 0x1C017E318 (IPSecInitiateTunnelKeying.c)
 *     IPSecDeRefSa @ 0x1C023D458 (IPSecDeRefSa.c)
 */

__int64 __fastcall IPSecInitiateKeyingWhenNoSaPresent(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        _QWORD *a7)
{
  __int64 v7; // rbx

  v7 = 0LL;
  if ( a4 )
  {
    v7 = IPSecInitiateTunnelKeying(a1, a2, a5, a6, a7);
    if ( v7 )
      goto LABEL_8;
  }
  if ( a3 )
  {
    if ( *a7 )
    {
      IPSecDeRefSa(22LL, a7);
      *a7 = 0LL;
    }
    v7 = IPSecInitiateTransportKeying(a1, a5, a6, a7);
  }
  if ( v7 )
LABEL_8:
    WfpReportErrorIPSec(v7, "IPSecInitiateKeyingWhenNoSaPresent");
  return v7;
}
