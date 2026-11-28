/*
 * XREFs of sub_18040A7C4 @ 0x18040A7C4
 * Callers:
 *     sub_18040BE80 @ 0x18040BE80 (sub_18040BE80.c)
 * Callees:
 *     sub_18004867C @ 0x18004867C (sub_18004867C.c)
 *     sub_180048880 @ 0x180048880 (sub_180048880.c)
 */

__int64 __fastcall sub_18040A7C4(__int64 a1, unsigned int a2, void **a3)
{
  void *v5; // r8
  unsigned __int64 v6; // rdi
  __int64 v7; // rcx
  unsigned __int128 v8; // rax

  if ( (unsigned int)a1 < a2 )
    return 2147942487LL;
  v5 = *a3;
  v6 = a2;
  if ( a2 )
  {
    *a3 = 0LL;
    v8 = a2 * (unsigned __int128)8uLL;
    if ( !is_mul_ok(v6, 8uLL) )
      return 2147942934LL;
    return sub_180048880(a1, *((__int64 *)&v8 + 1), v5, 8 * v6, a3);
  }
  else
  {
    CoTaskMemFree(v5);
    *a3 = 0LL;
    if ( !is_mul_ok(v6, 8uLL) )
      return 2147942934LL;
    return sub_18004867C(v7, 1, 8 * v6, a3);
  }
}
