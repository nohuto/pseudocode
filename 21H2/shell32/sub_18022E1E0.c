/*
 * XREFs of sub_18022E1E0 @ 0x18022E1E0
 * Callers:
 *     SHELL32_911 @ 0x1802308D0 (SHELL32_911.c)
 * Callees:
 *     sub_18004867C @ 0x18004867C (sub_18004867C.c)
 *     sub_1801489EC @ 0x1801489EC (sub_1801489EC.c)
 */

__int64 __fastcall sub_18022E1E0(const void *a1, unsigned __int64 a2, void **a3)
{
  size_t v5; // rdi
  int v6; // ebx

  *a3 = 0LL;
  v5 = 24 * a2;
  if ( is_mul_ok(a2, 0x18uLL) )
  {
    v6 = sub_18004867C((__int64)a1, 1, 24 * a2, a3);
    if ( v6 >= 0 )
      sub_1801489EC(*a3, v5, a1, v5);
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)v6;
}
