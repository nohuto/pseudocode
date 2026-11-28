/*
 * XREFs of _ParseIniWords@16 @ 0x69A13A8F
 * Callers:
 *     _GetIniWords@20 @ 0x69A12D54 (_GetIniWords@20.c)
 * Callees:
 *     <none>
 */

unsigned __int16 __fastcall ParseIniWords(PCWSTR pszSrc, int a2, unsigned __int16 a3, int a4)
{
  unsigned __int16 v4; // di
  int v7; // eax
  __int16 v8; // ax
  int v9; // ecx
  int v10; // eax

  v4 = 0;
  while ( v4 < a3 )
  {
    while ( 1 )
    {
      v7 = *pszSrc;
      if ( v7 != 32 && (_WORD)v7 != 9 && v7 != 44 )
        break;
      ++pszSrc;
    }
    if ( !(_WORD)v7 )
      break;
    v8 = StrToIntW(pszSrc);
    v9 = v4++;
    *(_WORD *)(a2 + 2 * v9) = v8;
    while ( 1 )
    {
      v10 = *pszSrc;
      if ( v10 != 45 && (unsigned __int16)(v10 - 48) > 9u )
        break;
      ++pszSrc;
    }
  }
  return v4;
}
