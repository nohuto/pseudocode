/*
 * XREFs of _StrRStrW@12 @ 0x69A11B50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

const WCHAR *__stdcall StrRStrW(LPCWSTR lpsz, const WCHAR *a2, LPCWSTR lpString)
{
  int v3; // eax
  const WCHAR *v4; // esi
  LPCWSTR v5; // edi
  int v6; // ebx
  const WCHAR *v7; // ecx
  const WCHAR *v8; // eax
  const WCHAR *v9; // edi
  int v11; // [esp+Ch] [ebp-8h]
  const WCHAR *v12; // [esp+10h] [ebp-4h]

  v3 = lstrlenW(lpString);
  v4 = a2;
  v5 = lpsz;
  v11 = v3;
  if ( !a2 )
  {
    v4 = &lpsz[lstrlenW(lpsz)];
    v3 = v11;
  }
  if ( v4 <= lpsz )
    return 0;
  v6 = (char *)v4 - (char *)lpsz;
  while ( 1 )
  {
    --v4;
    v6 -= 2;
    if ( !StrCmpNW(v4, lpString, v3) )
    {
      v7 = v5;
      v8 = &v5[v6 >> 1];
      v12 = v8;
      if ( *v5 )
      {
        v9 = &v5[v6 >> 1];
        do
        {
          if ( v7 >= v9 )
            break;
          v7 = CharNextW(v7);
        }
        while ( *v7 );
        v5 = lpsz;
        v8 = v12;
      }
      if ( v7 > v8 )
        v7 -= 2;
      if ( v4 == v7 )
        break;
    }
    if ( v4 <= v5 )
      return 0;
    v3 = v11;
  }
  return v4;
}
