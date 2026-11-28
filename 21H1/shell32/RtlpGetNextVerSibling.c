/*
 * XREFs of RtlpGetNextVerSibling @ 0x69A93CC7
 * Callers:
 *     ?RtlGetVersionResource@@YGXPAXIKPAU_RTL_VERSION_RESOURCE@@@Z @ 0x69A93458 (-RtlGetVersionResource@@YGXPAXIKPAU_RTL_VERSION_RESOURCE@@@Z.c)
 *     RtlpFindNamedVerChild @ 0x69A9397B (RtlpFindNamedVerChild.c)
 * Callees:
 *     RtlpCheckBounds @ 0x69A938DE (RtlpCheckBounds.c)
 */

int __fastcall RtlpGetNextVerSibling(unsigned __int16 *a1, unsigned __int16 *a2)
{
  int v4; // esi
  unsigned int v5; // edx
  BOOL v6; // eax
  int v7; // ecx
  int v8; // esi

  v4 = 0;
  if ( RtlpCheckBounds((unsigned int)a2, 8u, (unsigned int)a1, *a1) )
  {
    v6 = RtlpCheckBounds(((unsigned int)a2 + *a2 + 3) & 0xFFFFFFFC, v5, (unsigned int)a1, *a1);
    if ( a2 == a1 )
      v8 = -!v6;
    else
      v8 = -v6;
    return v7 & v8;
  }
  return v4;
}
