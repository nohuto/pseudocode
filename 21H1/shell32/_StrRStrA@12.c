/*
 * XREFs of _StrRStrA@12 @ 0x69A11AD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

const CHAR *__stdcall StrRStrA(LPCSTR lpsz, const CHAR *a2, LPCSTR lpString)
{
  const CHAR *v3; // esi
  int v4; // ebx
  const CHAR *v5; // eax
  bool v6; // cc

  v3 = a2;
  v4 = lstrlenA(lpString);
  if ( !a2 )
    v3 = &lpsz[lstrlenA(lpsz)];
  while ( 1 )
  {
    if ( v3 <= lpsz )
      return 0;
    if ( !StrCmpNA(--v3, lpString, v4) )
    {
      v5 = lpsz;
      if ( *lpsz )
      {
        while ( 1 )
        {
          v6 = v5 <= v3;
          if ( v5 >= v3 )
            break;
          v5 = CharNextA(v5);
          if ( !*v5 )
            goto LABEL_7;
        }
      }
      else
      {
LABEL_7:
        v6 = v5 <= v3;
      }
      if ( !v6 )
        v5 -= 2;
      if ( v3 == v5 )
        return v3;
    }
  }
}
