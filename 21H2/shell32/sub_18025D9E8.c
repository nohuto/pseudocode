/*
 * XREFs of sub_18025D9E8 @ 0x18025D9E8
 * Callers:
 *     sub_18025DB40 @ 0x18025DB40 (sub_18025DB40.c)
 *     sub_1802B6E30 @ 0x1802B6E30 (sub_1802B6E30.c)
 *     sub_180459AE8 @ 0x180459AE8 (sub_180459AE8.c)
 *     sub_180459CFC @ 0x180459CFC (sub_180459CFC.c)
 *     sub_180494B20 @ 0x180494B20 (sub_180494B20.c)
 *     sub_180494CF8 @ 0x180494CF8 (sub_180494CF8.c)
 *     sub_1804C63D4 @ 0x1804C63D4 (sub_1804C63D4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18025D9E8(__int64 a1, WCHAR *a2)
{
  WCHAR v2; // ax
  unsigned int v3; // esi
  LPWSTR v6; // rbx
  LPWSTR v7; // rdi
  bool v8; // zf
  WCHAR v9; // ax
  LPWSTR v10; // rax
  int v11; // ebp
  __int64 v12; // rdx
  __int64 v13; // rcx

  v2 = *a2;
  v3 = 0;
  v6 = a2;
  v7 = a2;
  while ( v2 )
  {
    v8 = (PathGetCharTypeW(v2) & 1) == 0;
    v9 = *v6;
    if ( v8 )
    {
      if ( v9 == 32 || v9 == 47 )
      {
        *v7 = 45;
        v7 = CharNextW(v7);
        v11 = 1;
      }
      else
      {
        v11 = 2;
      }
      v6 = CharNextW(v6);
      v3 |= v11;
    }
    else
    {
      *v7 = v9;
      if ( IsDBCSLeadByte(*(_BYTE *)v6) )
      {
        v10 = CharNextW(v6);
        v7[1] = v6[1];
        v6 = v10;
      }
      else
      {
        v6 = CharNextW(v6);
      }
      v7 = CharNextW(v7);
    }
    v2 = *v6;
  }
  *v7 = 0;
  if ( a1 )
  {
    if ( !RtlAreLongPathsEnabled() )
    {
      v12 = -1LL;
      v13 = -1LL;
      do
        ++v13;
      while ( *(_WORD *)(a1 + 2 * v13) );
      do
        ++v12;
      while ( a2[v12] );
      if ( (unsigned __int64)(v12 + v13) > 0x103 )
        v3 |= 0x80000008;
    }
  }
  return v3;
}
