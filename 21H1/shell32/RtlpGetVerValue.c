/*
 * XREFs of RtlpGetVerValue @ 0x69A93D14
 * Callers:
 *     ?RtlGetVersionResource@@YGXPAXIKPAU_RTL_VERSION_RESOURCE@@@Z @ 0x69A93458 (-RtlGetVersionResource@@YGXPAXIKPAU_RTL_VERSION_RESOURCE@@@Z.c)
 * Callees:
 *     RtlpCheckBounds @ 0x69A938DE (RtlpCheckBounds.c)
 *     RtlpDetermineVersionResourceValueLengthInBytes @ 0x69A9391C (RtlpDetermineVersionResourceValueLengthInBytes.c)
 */

unsigned int __fastcall RtlpGetVerValue(unsigned __int16 *a1, unsigned int a2, int a3)
{
  int v4; // esi
  int v6; // ecx
  unsigned int v7; // edi
  unsigned int v8; // eax

  v4 = 0;
  if ( RtlpCheckBounds(a2, 8u, (unsigned int)a1, *a1) )
  {
    v7 = (a2 + 33) & 0xFFFFFFFC;
    v8 = RtlpDetermineVersionResourceValueLengthInBytes(a1, v6, v7);
    if ( v8 )
      return RtlpCheckBounds(v7, v8, (unsigned int)a1, *a1) ? v7 : 0;
  }
  return v4;
}
