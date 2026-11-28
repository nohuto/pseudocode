/*
 * XREFs of IPSecIsInboundContextRecvPacketBatched @ 0x1C0249240
 * Callers:
 *     IppReceiveHeadersHelper @ 0x1C00387A0 (IppReceiveHeadersHelper.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsInboundContextRecvPacketBatched(_DWORD *a1)
{
  return *a1 & 0x20000000;
}
