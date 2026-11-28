/*
 * XREFs of IPSecInterfaceSupportsNullEspV2 @ 0x1C0187E34
 * Callers:
 *     IPSecCanOffloadV2 @ 0x1C0252E34 (IPSecCanOffloadV2.c)
 * Callees:
 *     <none>
 */

char __fastcall IPSecInterfaceSupportsNullEspV2(__int64 a1)
{
  return *(_BYTE *)(a1 + 96) & 1;
}
