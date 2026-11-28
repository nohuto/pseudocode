/*
 * XREFs of sub_180528E34 @ 0x180528E34
 * Callers:
 *     sub_18052A3B0 @ 0x18052A3B0 (sub_18052A3B0.c)
 * Callees:
 *     sub_18004867C @ 0x18004867C (sub_18004867C.c)
 *     memcpy @ 0x180153C87 (memcpy.c)
 */

__int64 __fastcall sub_180528E34(const void **a1, void **a2, _DWORD *a3)
{
  _WORD *v5; // rcx
  __int64 v7; // rax
  SIZE_T v8; // rcx
  int v9; // ebx

  *a2 = 0LL;
  v5 = *a1;
  v7 = -1LL;
  do
    ++v7;
  while ( v5[v7] );
  v8 = (unsigned int)(2 * v7 + 2);
  *a3 = v8;
  if ( *(_WORD *)*a1 )
  {
    *a2 = 0LL;
    if ( is_mul_ok(v8, 1uLL) )
    {
      v9 = sub_18004867C(v8, 1, v8, a2);
      if ( v9 >= 0 )
        memcpy(*a2, *a1, (unsigned int)*a3);
    }
    else
    {
      return (unsigned int)-2147024362;
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v9;
}
