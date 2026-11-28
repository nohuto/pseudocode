/*
 * XREFs of sub_1804F6100 @ 0x1804F6100
 * Callers:
 *     <none>
 * Callees:
 *     sub_180501688 @ 0x180501688 (sub_180501688.c)
 *     sub_18050202C @ 0x18050202C (sub_18050202C.c)
 */

__int64 __fastcall sub_1804F6100(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  unsigned int v5; // ebx
  int v6; // eax

  v3 = a1 + 16;
  v5 = -2147024809;
  v6 = sub_180501688(a1 + 16);
  if ( v6 >= 0 )
    return (unsigned int)sub_18050202C(v3, (unsigned int)v6, a3);
  return v5;
}
