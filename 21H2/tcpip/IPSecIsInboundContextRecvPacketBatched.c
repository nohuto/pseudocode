/*
 * XREFs of IPSecIsInboundContextRecvPacketBatched @ 0x1C024A2F8
 * Callers:
 *     IppReceiveHeadersHelper @ 0x1C004C7F0 (IppReceiveHeadersHelper.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsInboundContextRecvPacketBatched(_DWORD *a1)
{
  return *a1 & 0x20000000;
}
