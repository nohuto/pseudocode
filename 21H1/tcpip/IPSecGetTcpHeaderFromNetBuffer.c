/*
 * XREFs of IPSecGetTcpHeaderFromNetBuffer @ 0x1C0242ADC
 * Callers:
 *     IPSecGetHeaderFromNetBuffer @ 0x1C0183868 (IPSecGetHeaderFromNetBuffer.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall IPSecGetTcpHeaderFromNetBuffer(struct _NET_BUFFER *a1, void *a2)
{
  return NdisGetDataBuffer(a1, 0x14u, a2, 1u, 0);
}
