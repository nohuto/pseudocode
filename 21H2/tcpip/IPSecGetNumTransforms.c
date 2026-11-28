/*
 * XREFs of IPSecGetNumTransforms @ 0x1C023DFAC
 * Callers:
 *     IPSecInitCurrentTransformInboundPacketContext @ 0x1C0186324 (IPSecInitCurrentTransformInboundPacketContext.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetNumTransforms(__int64 a1)
{
  return *(unsigned int *)(a1 + 184);
}
