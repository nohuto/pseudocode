/*
 * XREFs of sub_1803ACDF0 @ 0x1803ACDF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803ACDF0(LPCWSTR lpString1, LPCWSTR a2)
{
  const WCHAR *v2; // rdi
  unsigned int v4; // ebx
  unsigned __int64 v5; // rax
  LPCWSTR *v6; // r12
  int v7; // r15d
  LPCWSTR *v8; // r13
  int v9; // r14d
  unsigned int v10; // esi
  unsigned __int64 v11; // rax
  int v12; // edi
  int v13; // r14d

  v2 = lpString1;
  v4 = -1;
  if ( *lpString1 == 58 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( lpString1[v5] );
    if ( v5 > 2 )
      v2 = lpString1 + 2;
  }
  v6 = (LPCWSTR *)&off_1805D2470;
  v7 = -1;
  v8 = (LPCWSTR *)&off_1805D2470;
  v9 = 0;
  v10 = 1;
  do
  {
    if ( v9 >= 45 )
      break;
    if ( !lstrcmpiW(v2, *v8) )
      v7 = v9;
    ++v9;
    ++v8;
  }
  while ( v7 < 0 );
  if ( v7 >= 0 )
  {
    if ( *a2 == 58 )
    {
      v11 = -1LL;
      do
        ++v11;
      while ( a2[v11] );
      if ( v11 > 2 )
        a2 += 2;
    }
    v12 = -1;
    v13 = 0;
    do
    {
      if ( v13 >= 45 )
        break;
      if ( !lstrcmpiW(a2, *v6) )
        v12 = v13;
      ++v13;
      ++v6;
    }
    while ( v12 < 0 );
    if ( v12 >= 0 && v7 > v12 )
      return 1;
    return v4;
  }
  return v10;
}
