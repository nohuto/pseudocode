/*
 * XREFs of sub_1804F6150 @ 0x1804F6150
 * Callers:
 *     sub_180144F70 @ 0x180144F70 (sub_180144F70.c)
 * Callees:
 *     sub_180501688 @ 0x180501688 (sub_180501688.c)
 *     sub_180502090 @ 0x180502090 (sub_180502090.c)
 */

__int64 __fastcall sub_1804F6150(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v5; // rdi
  int v6; // eax

  result = 2147500035LL;
  if ( a3 )
  {
    v5 = a1 + 16;
    v6 = sub_180501688(a1 + 16);
    if ( v6 < 0 )
      return 2147942487LL;
    else
      return sub_180502090(v5, (unsigned int)v6, a3);
  }
  return result;
}
