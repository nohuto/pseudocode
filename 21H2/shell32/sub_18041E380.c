/*
 * XREFs of sub_18041E380 @ 0x18041E380
 * Callers:
 *     sub_18041E3E0 @ 0x18041E3E0 (sub_18041E3E0.c)
 *     sub_18041F4B8 @ 0x18041F4B8 (sub_18041F4B8.c)
 *     sub_18041FCC4 @ 0x18041FCC4 (sub_18041FCC4.c)
 *     sub_1804201B0 @ 0x1804201B0 (sub_1804201B0.c)
 * Callees:
 *     sub_18041E2B4 @ 0x18041E2B4 (sub_18041E2B4.c)
 *     sub_18041E6FC @ 0x18041E6FC (sub_18041E6FC.c)
 */

__int64 __fastcall sub_18041E380(__int64 a1, __int64 a2, void *a3, unsigned int a4)
{
  __int64 result; // rax

  result = sub_18041E2B4(a1, a2, a3);
  if ( (int)result >= 0 )
    return sub_18041E6FC(a1 + 8, a4);
  return result;
}
