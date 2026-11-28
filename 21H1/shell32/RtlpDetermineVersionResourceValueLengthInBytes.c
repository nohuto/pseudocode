/*
 * XREFs of RtlpDetermineVersionResourceValueLengthInBytes @ 0x69A9391C
 * Callers:
 *     RtlpGetFirstVerChild @ 0x69A93C61 (RtlpGetFirstVerChild.c)
 *     RtlpGetVerValue @ 0x69A93D14 (RtlpGetVerValue.c)
 * Callees:
 *     RtlpCheckBounds @ 0x69A938DE (RtlpCheckBounds.c)
 */

unsigned int __fastcall RtlpDetermineVersionResourceValueLengthInBytes(unsigned __int16 *a1, int a2, unsigned int a3)
{
  unsigned int v3; // ebx
  unsigned int v5; // eax
  int v6; // esi
  unsigned int v7; // ecx

  v3 = *(unsigned __int16 *)(a2 + 2);
  if ( *(_WORD *)(a2 + 4) && *(_WORD *)(a2 + 2) )
  {
    v5 = *a1;
    v6 = 0;
    v7 = a3;
    while ( 1 )
    {
      if ( (v3 & 1) == 0 )
      {
        if ( !RtlpCheckBounds(v7, v3, (unsigned int)a1, v5) )
          return 0;
        if ( !*(_WORD *)(v7 + 2 * (v3 >> 1) - 2) )
          return v3;
        v5 = *a1;
      }
      v3 *= 2;
      if ( (unsigned int)++v6 >= 2 )
        return 0;
    }
  }
  return v3;
}
