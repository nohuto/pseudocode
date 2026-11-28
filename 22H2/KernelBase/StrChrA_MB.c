/*
 * XREFs of StrChrA_MB @ 0x18004D0E0
 * Callers:
 *     StrChrA @ 0x18004C920 (StrChrA.c)
 *     StrStrA @ 0x18004D010 (StrStrA.c)
 *     ?FindFragmentA@@YAPEBDPEBDHH@Z @ 0x1800E790C (-FindFragmentA@@YAPEBDPEBDHH@Z.c)
 * Callees:
 *     CharNextA @ 0x18004E620 (CharNextA.c)
 *     ChrCmpA_inline @ 0x18004E664 (ChrCmpA_inline.c)
 */

const CHAR *__fastcall StrChrA_MB(const CHAR *lpsz, unsigned __int16 a2, int a3)
{
  CHAR v3; // al
  const CHAR *v5; // rbx

  v3 = *lpsz;
  v5 = lpsz;
  if ( !*lpsz )
    return 0LL;
  if ( a3 )
  {
    while ( (unsigned int)ChrCmpA_inline(*(unsigned __int16 *)v5, a2) )
    {
      v5 = CharNextA(v5);
      if ( !*v5 )
        return 0LL;
    }
  }
  else
  {
    while ( v3 != (_BYTE)a2 )
    {
      v3 = *++v5;
      if ( !*v5 )
        return 0LL;
    }
  }
  return v5;
}
