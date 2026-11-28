/*
 * XREFs of sub_1800A1D20 @ 0x1800A1D20
 * Callers:
 *     sub_180027020 @ 0x180027020 (sub_180027020.c)
 *     sub_1800A0204 @ 0x1800A0204 (sub_1800A0204.c)
 *     sub_1800A1770 @ 0x1800A1770 (sub_1800A1770.c)
 *     sub_1800C69B8 @ 0x1800C69B8 (sub_1800C69B8.c)
 *     sub_18010F894 @ 0x18010F894 (sub_18010F894.c)
 *     sub_1801E9130 @ 0x1801E9130 (sub_1801E9130.c)
 *     sub_18041BB50 @ 0x18041BB50 (sub_18041BB50.c)
 *     sub_18041BC84 @ 0x18041BC84 (sub_18041BC84.c)
 * Callees:
 *     sub_18005F468 @ 0x18005F468 (sub_18005F468.c)
 */

__int64 __fastcall sub_1800A1D20(LPVOID *a1, unsigned __int64 a2)
{
  __int64 v2; // r10
  unsigned __int64 v3; // rsi
  unsigned int v4; // r9d
  unsigned int v6; // ebx
  unsigned __int64 v7; // rcx
  __int64 v8; // r8
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rcx
  LPVOID v11; // rax
  _WORD *v13; // rax

  v2 = -1LL;
  v3 = -1LL;
  v4 = -2147024362;
  if ( a2 + 1 >= a2 )
    v3 = a2 + 1;
  v6 = a2 + 1 < a2 ? 0x80070216 : 0;
  if ( a2 + 1 >= a2 )
  {
    v7 = (unsigned __int64)a1[2];
    if ( v7 == -1LL )
    {
      sub_18005F468(a1);
      if ( *a1 )
        v7 = (unsigned __int64)a1[1] + 1;
      else
        v7 = 0LL;
      a1[2] = (LPVOID)v7;
    }
    if ( !v7 )
    {
      if ( !is_mul_ok(v3, 2uLL) )
        return v4;
      v6 = 0;
      v13 = CoTaskMemAlloc(2 * v3);
      if ( v13 )
      {
        a1[2] = (LPVOID)v3;
        *a1 = v13;
        *v13 = 0;
        return v6;
      }
      return (unsigned int)-2147024882;
    }
    if ( v3 > v7 )
    {
      v8 = 2 * v7;
      if ( is_mul_ok(v7, 2uLL) )
      {
        v6 = 0;
      }
      else
      {
        v8 = v2;
        v6 = v4;
      }
      if ( (v6 & 0x80000000) == 0 )
      {
        v9 = v8 - v7;
        v10 = v7 + 2048;
        if ( v9 <= 0x800 )
          v10 = v8;
        if ( v3 <= v10 )
          v3 = v10;
        v11 = CoTaskMemRealloc(*a1, 2 * v3);
        if ( v11 )
        {
          a1[2] = (LPVOID)v3;
          *a1 = v11;
          return v6;
        }
        return (unsigned int)-2147024882;
      }
    }
  }
  return v6;
}
