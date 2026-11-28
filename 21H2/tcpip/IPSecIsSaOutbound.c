/*
 * XREFs of IPSecIsSaOutbound @ 0x1C023E234
 * Callers:
 *     IPSecInitializePacketBatchQueue @ 0x1C0181CF8 (IPSecInitializePacketBatchQueue.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IPSecIsSaOutbound(__int64 a1)
{
  return (*(_DWORD *)(a1 + 504) & 2) == 0;
}
