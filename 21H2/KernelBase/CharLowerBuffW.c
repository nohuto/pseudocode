/*
 * XREFs of CharLowerBuffW @ 0x180014680
 * Callers:
 *     CharLowerW @ 0x180014870 (CharLowerW.c)
 *     CharLowerBuffA @ 0x1800811A0 (CharLowerBuffA.c)
 * Callees:
 *     LCMapStringEx @ 0x180014A50 (LCMapStringEx.c)
 *     IsCharUpperA @ 0x1800E07B0 (IsCharUpperA.c)
 */

DWORD __stdcall CharLowerBuffW(LPWSTR lpsz, DWORD cchLength)
{
  __int64 v2; // rdi
  CHAR *v3; // rbx
  DWORD result; // eax
  __int64 v5; // rsi

  v2 = cchLength;
  v3 = (CHAR *)lpsz;
  if ( !cchLength )
    return 0;
  result = LCMapStringEx(0LL, 0x100u, lpsz, cchLength, lpsz, cchLength, 0LL, 0LL, 0LL);
  if ( !result )
  {
    if ( (_DWORD)v2 )
    {
      v5 = v2;
      do
      {
        if ( *(_WORD *)v3 <= 0xFFu )
        {
          if ( IsCharUpperA(*v3) )
            *(_WORD *)v3 += 32;
        }
        v3 += 2;
        --v5;
      }
      while ( v5 );
    }
    return v2;
  }
  return result;
}
