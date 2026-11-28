/*
 * XREFs of _StrNCmpIA@12 @ 0x69A118F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall StrNCmpIA(CHAR *lpsz, CHAR *lpString2, int a3)
{
  LPSTR v3; // esi
  int v4; // ebx
  LPSTR v5; // edi
  CHAR v6; // bl
  CHAR v7; // bh
  int result; // eax

  v3 = lpsz;
  v4 = 0;
  v5 = lpString2;
  if ( a3 <= 0 )
  {
LABEL_5:
    v6 = *v3;
    v7 = *v5;
    *v5 = 0;
    *v3 = 0;
    result = lstrcmpiA(lpsz, lpString2);
    *v3 = v6;
    *v5 = v7;
  }
  else
  {
    while ( *v3 && *v5 )
    {
      v3 = CharNextA(v3);
      ++v4;
      v5 = CharNextA(v5);
      if ( v4 >= a3 )
        goto LABEL_5;
    }
    return lstrcmpiA(lpsz, lpString2);
  }
  return result;
}
