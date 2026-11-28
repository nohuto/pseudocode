/*
 * XREFs of sub_180279AF8 @ 0x180279AF8
 * Callers:
 *     sub_180279DCC @ 0x180279DCC (sub_180279DCC.c)
 *     sub_180279ED4 @ 0x180279ED4 (sub_180279ED4.c)
 * Callees:
 *     sub_180279ABC @ 0x180279ABC (sub_180279ABC.c)
 */

unsigned __int64 __fastcall sub_180279AF8(unsigned __int16 *a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // r11
  unsigned __int64 v5; // r8
  unsigned __int64 v6; // r9
  unsigned int i; // ebx

  v3 = *(unsigned __int16 *)(a2 + 2);
  v5 = (unsigned __int64)a1;
  if ( *(_WORD *)(a2 + 4) && *(_WORD *)(a2 + 2) )
  {
    v6 = *a1;
    for ( i = 0; i < 2; ++i )
    {
      if ( (v3 & 1) == 0 )
      {
        if ( !sub_180279ABC(a3, v3, v5, v6) )
          return 0LL;
        if ( !*(_WORD *)(a3 + 2 * (v3 >> 1) - 2) )
          return v3;
      }
      v3 *= 2LL;
    }
    return 0LL;
  }
  return v3;
}
