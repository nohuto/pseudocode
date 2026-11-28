/*
 * XREFs of _StrNCmpW@12 @ 0x69A119F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall StrNCmpW(WCHAR *lpsz, WCHAR *a2, int a3)
{
  const WCHAR *v3; // ebx
  LPWSTR v4; // ecx
  int v5; // esi
  LPCWSTR v6; // edi
  WCHAR *v7; // eax
  bool v8; // cf
  WCHAR v9; // dx
  bool v10; // cf
  WCHAR v11; // ax
  LPWSTR v13; // [esp+Ch] [ebp-Ch]
  WCHAR v14; // [esp+Ch] [ebp-Ch]
  int v15; // [esp+10h] [ebp-8h]
  WCHAR v16; // [esp+10h] [ebp-8h]
  const WCHAR *v17; // [esp+14h] [ebp-4h]

  v3 = a2;
  v4 = a2;
  v5 = 0;
  v17 = a2;
  v6 = lpsz;
  v7 = lpsz;
  v15 = 0;
  if ( a3 <= 0 )
  {
LABEL_5:
    v14 = *v7;
    v16 = *v4;
    *v4 = 0;
    *v7 = 0;
    while ( 1 )
    {
      v8 = *v6 < *v3;
      if ( *v6 != *v3 )
        break;
      if ( !*v6 )
        goto LABEL_18;
      v9 = v6[1];
      v8 = v9 < v3[1];
      if ( v9 != v3[1] )
        break;
      v6 += 2;
      v3 += 2;
      if ( !v9 )
        goto LABEL_18;
    }
    v5 = v8 ? -1 : 1;
LABEL_18:
    *v7 = v14;
    *v4 = v16;
  }
  else
  {
    while ( *v7 && *v4 )
    {
      v13 = CharNextW(v7);
      v4 = CharNextW(v17);
      v7 = v13;
      v17 = v4;
      if ( ++v15 >= a3 )
        goto LABEL_5;
    }
    while ( 1 )
    {
      v10 = *v6 < *v3;
      if ( *v6 != *v3 )
        break;
      if ( !*v6 )
        return v5;
      v11 = v6[1];
      v10 = v11 < v3[1];
      if ( v11 != v3[1] )
        break;
      v6 += 2;
      v3 += 2;
      if ( !v11 )
        return v5;
    }
    return v10 ? -1 : 1;
  }
  return v5;
}
