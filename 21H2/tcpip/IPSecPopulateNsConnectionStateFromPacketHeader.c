/*
 * XREFs of IPSecPopulateNsConnectionStateFromPacketHeader @ 0x1C01848CC
 * Callers:
 *     IPSecNsProcessInboundSecurePacketCommon @ 0x1C0243D80 (IPSecNsProcessInboundSecurePacketCommon.c)
 *     IPSecNsProcessInboundSecurePacketIcmpError @ 0x1C0243F20 (IPSecNsProcessInboundSecurePacketIcmpError.c)
 *     IPSecNsProcessOutboundSecurePacketIcmpError @ 0x1C0244264 (IPSecNsProcessOutboundSecurePacketIcmpError.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecPopulateNsConnectionStateFromPacketHeader(unsigned __int16 *a1, int a2, int a3, __int64 a4)
{
  unsigned __int16 *v4; // r8
  unsigned __int16 *v5; // rax
  unsigned __int16 v6; // r8
  __int64 result; // rax

  *(_BYTE *)(a4 + 64) = a3;
  if ( a3 == 1 )
  {
    *(_WORD *)(a4 + 66) = a1[2];
    result = a1[2];
    *(_WORD *)(a4 + 68) = result;
  }
  else
  {
    v4 = a1 + 1;
    if ( a2 )
    {
      *(_WORD *)(a4 + 66) = *a1;
      v5 = a1 + 1;
      v6 = *a1;
    }
    else
    {
      *(_WORD *)(a4 + 66) = *v4;
      v5 = a1;
      v6 = *v4;
    }
    *(_WORD *)(a4 + 68) = v6;
    result = *v5;
    *(_WORD *)(a4 + 70) = result;
  }
  return result;
}
