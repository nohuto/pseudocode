/*
 * XREFs of IPSecGetIcmpHeaderFromNetBuffer @ 0x1C0243AE4
 * Callers:
 *     IPSecGetHeaderFromNetBuffer @ 0x1C01839AC (IPSecGetHeaderFromNetBuffer.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall IPSecGetIcmpHeaderFromNetBuffer(struct _NET_BUFFER *a1, void *a2)
{
  return NdisGetDataBuffer(a1, 8u, a2, 4u, 0);
}
