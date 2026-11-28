/*
 * XREFs of IpGetPacketFromRequestContext @ 0x1C015C520
 * Callers:
 *     IPSecDeepCopyPacket @ 0x1C0238910 (IPSecDeepCopyPacket.c)
 *     IPSecPendOrCopyPacket @ 0x1C0239FB8 (IPSecPendOrCopyPacket.c)
 *     IPSecProcessAsyncPendComplete @ 0x1C023A16C (IPSecProcessAsyncPendComplete.c)
 *     IPSecUnPendPacket @ 0x1C023ACF4 (IPSecUnPendPacket.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IpGetPacketFromRequestContext(__int64 a1)
{
  return *(_QWORD *)(a1 + 8);
}
