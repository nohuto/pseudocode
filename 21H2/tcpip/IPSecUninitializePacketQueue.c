/*
 * XREFs of IPSecUninitializePacketQueue @ 0x1C01820B0
 * Callers:
 *     IPSecDestroySa @ 0x1C023D830 (IPSecDestroySa.c)
 * Callees:
 *     LwUninitializeQueue @ 0x1C012C5A8 (LwUninitializeQueue.c)
 */

__int64 __fastcall IPSecUninitializePacketQueue(__int64 a1)
{
  LwUninitializeQueue(*(_BYTE **)(a1 + 8));
  return LwUninitializeQueue(*(_BYTE **)(a1 + 16));
}
