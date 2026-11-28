/*
 * XREFs of sub_18028FA78 @ 0x18028FA78
 * Callers:
 *     sub_180052444 @ 0x180052444 (sub_180052444.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_180111814 @ 0x180111814 (sub_180111814.c)
 */

__int64 __fastcall sub_18028FA78(unsigned int **a1, unsigned int a2)
{
  unsigned int *v2; // rcx
  unsigned int v3; // ebx
  __int64 result; // rax
  __int128 *v6; // rsi
  unsigned int v7; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v8; // [rsp+44h] [rbp+Ch]

  v2 = *a1;
  v3 = 0;
  if ( v2 )
    v3 = *v2;
  result = sub_180040E20((__int64)v2, 0);
  v6 = (__int128 *)result;
  while ( v3 > 1 )
  {
    result = (__int64)sub_180111814(a2, v6, v3, *((_WORD *)v6 + 12 * a2 + 3) & 0x7FFF, &v7);
    if ( a2 >= v7 )
    {
      result = v8;
      if ( a2 <= v8 )
        return result;
      v3 -= v8;
      a2 -= v8;
      v6 = (__int128 *)((char *)v6 + 24 * v8);
    }
    else
    {
      v3 = v7;
    }
  }
  return result;
}
