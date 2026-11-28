/*
 * XREFs of IPSecNsProcessOutboundSecureIcmpPacket @ 0x1C0243108
 * Callers:
 *     IPSecNsProcessOutboundSecurePacketList @ 0x1C02433E8 (IPSecNsProcessOutboundSecurePacketList.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C014C52C (WfpReportErrorIPSec.c)
 *     IPSecNsProcessOutboundSecurePacketCommon @ 0x1C02431C8 (IPSecNsProcessOutboundSecurePacketCommon.c)
 *     IPSecNsProcessOutboundSecurePacketIcmpError @ 0x1C024322C (IPSecNsProcessOutboundSecurePacketIcmpError.c)
 */

__int64 __fastcall IPSecNsProcessOutboundSecureIcmpPacket(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        _BYTE *a5,
        __int64 a6,
        int a7)
{
  __int64 v7; // rbx
  unsigned int v8; // r10d
  unsigned int v9; // r10d
  unsigned int v10; // r10d

  v7 = 0LL;
  v8 = (unsigned __int8)*a5;
  if ( v8 > 0xC )
  {
    v9 = v8 - 13;
    if ( !v9 )
      return v7;
    v10 = v9 - 1;
    if ( v10 )
    {
      if ( v10 != 4 )
        return v7;
    }
    goto LABEL_13;
  }
  if ( v8 < 0xB )
  {
    if ( !*a5 )
    {
LABEL_13:
      if ( !a6 )
        return v7;
      IPSecNsProcessOutboundSecurePacketCommon(1, a4, (_DWORD)a5, a6, a7);
      goto LABEL_15;
    }
    if ( v8 <= 2 )
      return v7;
    if ( v8 > 4 )
    {
      if ( v8 != 9 )
        return v7;
      goto LABEL_13;
    }
  }
  v7 = IPSecNsProcessOutboundSecurePacketIcmpError(a1, a2, a3);
  if ( !v7 )
    return v7;
LABEL_15:
  if ( v7 )
    WfpReportErrorIPSec(v7, "IPSecNsProcessOutboundSecureIcmpPacket");
  return v7;
}
