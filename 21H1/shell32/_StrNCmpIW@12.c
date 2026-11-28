/*
 * XREFs of _StrNCmpIW@12 @ 0x69A11960
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall StrNCmpIW(WCHAR *lpsz, WCHAR *lpString2, int a3)
{
  LPWSTR v3; // eax
  LPWSTR v4; // ebx
  int v5; // esi
  WCHAR v6; // di
  WCHAR v7; // si
  int result; // eax
  WCHAR *v9; // [esp+Ch] [ebp-4h]

  v3 = lpString2;
  v4 = lpsz;
  v9 = lpString2;
  v5 = 0;
  if ( a3 <= 0 )
  {
LABEL_5:
    v6 = *v3;
    v7 = *v4;
    *v3 = 0;
    *v4 = 0;
    result = __o__wcsicmp(lpsz, lpString2);
    *v4 = v7;
    *v9 = v6;
  }
  else
  {
    while ( *v4 && *v3 )
    {
      v4 = CharNextW(v4);
      v3 = CharNextW(v9);
      ++v5;
      v9 = v3;
      if ( v5 >= a3 )
        goto LABEL_5;
    }
    return lstrcmpiW(lpsz, lpString2);
  }
  return result;
}
