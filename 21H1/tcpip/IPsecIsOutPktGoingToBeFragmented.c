/*
 * XREFs of IPsecIsOutPktGoingToBeFragmented @ 0x1C023A598
 * Callers:
 *     IppLoopbackEnqueue @ 0x1C0037CB0 (IppLoopbackEnqueue.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C003AB30 (Ipv4pFragmentPacketHelper.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C00796F0 (Ipv6pFragmentPacketHelper.c)
 * Callees:
 *     IPSecGetMaxPacketLengthFromNBL @ 0x1C02446F8 (IPSecGetMaxPacketLengthFromNBL.c)
 */

__int64 __fastcall IPsecIsOutPktGoingToBeFragmented(__int64 a1, __int64 a2, int a3)
{
  unsigned int MaxPacketLengthFromNBL; // eax
  int v4; // r8d
  unsigned int v5; // r9d

  if ( a3 )
    return 0LL;
  MaxPacketLengthFromNBL = IPSecGetMaxPacketLengthFromNBL(a1);
  if ( MaxPacketLengthFromNBL <= v5 )
    return 0LL;
  else
    return (unsigned int)(v4 + 1);
}
