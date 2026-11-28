/*
 * XREFs of IPSecUninitializePacketQueue @ 0x1C0180660
 * Callers:
 *     IPSecDestroySa @ 0x1C023C820 (IPSecDestroySa.c)
 * Callees:
 *     LwUninitializeQueue @ 0x1C012AD48 (LwUninitializeQueue.c)
 */

__int64 __fastcall IPSecUninitializePacketQueue(__int64 a1)
{
  LwUninitializeQueue(*(_BYTE **)(a1 + 8));
  return LwUninitializeQueue(*(_BYTE **)(a1 + 16));
}
