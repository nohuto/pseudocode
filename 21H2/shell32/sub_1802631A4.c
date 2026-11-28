/*
 * XREFs of sub_1802631A4 @ 0x1802631A4
 * Callers:
 *     sub_180266804 @ 0x180266804 (sub_180266804.c)
 *     sub_180266C1C @ 0x180266C1C (sub_180266C1C.c)
 *     sub_180266DE4 @ 0x180266DE4 (sub_180266DE4.c)
 * Callees:
 *     sub_180035524 @ 0x180035524 (sub_180035524.c)
 *     sub_1800608EC @ 0x1800608EC (sub_1800608EC.c)
 */

__int64 __fastcall sub_1802631A4(__int64 a1)
{
  __int64 result; // rax

  result = sub_1800608EC(a1 + 160, 0x43u, 8, 2u, 8u, 0LL);
  if ( (int)result >= 0 )
    return !sub_180035524((__int64 *)(a1 + 152), 64LL) ? 0x8007000E : 0;
  return result;
}
