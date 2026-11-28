/*
 * XREFs of RtlpUntrustedStringLengthW @ 0x69A93D69
 * Callers:
 *     ?RtlGetVersionResource@@YGXPAXIKPAU_RTL_VERSION_RESOURCE@@@Z @ 0x69A93458 (-RtlGetVersionResource@@YGXPAXIKPAU_RTL_VERSION_RESOURCE@@@Z.c)
 *     RtlpFindNamedVerChild @ 0x69A9397B (RtlpFindNamedVerChild.c)
 *     RtlpGetFirstVerChild @ 0x69A93C61 (RtlpGetFirstVerChild.c)
 * Callees:
 *     <none>
 */

int __fastcall RtlpUntrustedStringLengthW(unsigned int a1, unsigned int a2, unsigned int a3)
{
  int v3; // esi
  _WORD *v4; // eax
  _WORD *v5; // edx

  v3 = 0;
  if ( a3 >= 2 && a1 && a2 && (a1 & 1) == 0 && a1 >= a2 && a2 + a3 >= a2 )
  {
    v4 = (_WORD *)a1;
    v5 = (_WORD *)(a3 + a2 - (a3 & 1));
    if ( a1 < (unsigned int)v5 )
    {
      do
      {
        if ( !*v4 )
          break;
        ++v4;
      }
      while ( v4 < v5 );
    }
    if ( v4 != v5 )
      return (int)((int)v4 - a1) >> 1;
  }
  return v3;
}
