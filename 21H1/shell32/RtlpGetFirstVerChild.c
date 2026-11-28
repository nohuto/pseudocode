/*
 * XREFs of RtlpGetFirstVerChild @ 0x69A93C61
 * Callers:
 *     ?RtlGetVersionResource@@YGXPAXIKPAU_RTL_VERSION_RESOURCE@@@Z @ 0x69A93458 (-RtlGetVersionResource@@YGXPAXIKPAU_RTL_VERSION_RESOURCE@@@Z.c)
 *     RtlpFindNamedVerChild @ 0x69A9397B (RtlpFindNamedVerChild.c)
 * Callees:
 *     RtlpCheckBounds @ 0x69A938DE (RtlpCheckBounds.c)
 *     RtlpDetermineVersionResourceValueLengthInBytes @ 0x69A9391C (RtlpDetermineVersionResourceValueLengthInBytes.c)
 *     RtlpUntrustedStringLengthW @ 0x69A93D69 (RtlpUntrustedStringLengthW.c)
 */

int __fastcall RtlpGetFirstVerChild(unsigned __int16 *a1, unsigned int a2)
{
  int v4; // esi
  int v5; // eax
  unsigned int v6; // esi
  unsigned int v7; // eax
  BOOL v8; // eax
  int v9; // ecx

  v4 = 0;
  if ( RtlpCheckBounds(a2, 8u, (unsigned int)a1, *a1) )
  {
    v5 = RtlpUntrustedStringLengthW(*a1);
    if ( v5 )
    {
      v6 = (a2 + 11 + 2 * v5) & 0xFFFFFFFC;
      v7 = RtlpDetermineVersionResourceValueLengthInBytes(a1, a2, v6);
      v8 = RtlpCheckBounds((v7 + v6 + 3) & 0xFFFFFFFC, 8u, (unsigned int)a1, *a1);
      return v8 ? v9 : 0;
    }
  }
  return v4;
}
