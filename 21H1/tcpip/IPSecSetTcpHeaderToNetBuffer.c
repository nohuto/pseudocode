/*
 * XREFs of IPSecSetTcpHeaderToNetBuffer @ 0x1C0243884
 * Callers:
 *     IPSecSetHeaderToNetBuffer @ 0x1C0183920 (IPSecSetHeaderToNetBuffer.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecSetTcpHeaderToNetBuffer(__int64 a1, __int64 a2, __int64 a3)
{
  return RtlCopyBufferToMdl(a2, *(_QWORD *)(a1 + 8), *(unsigned int *)(a1 + 16), 20LL, a3);
}
