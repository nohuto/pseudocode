/*
 * XREFs of sub_18054AE10 @ 0x18054AE10
 * Callers:
 *     sub_18054A7C0 @ 0x18054A7C0 (sub_18054A7C0.c)
 *     sub_18054B0D0 @ 0x18054B0D0 (sub_18054B0D0.c)
 *     sub_18054B180 @ 0x18054B180 (sub_18054B180.c)
 *     sub_18054B2B0 @ 0x18054B2B0 (sub_18054B2B0.c)
 *     sub_18054B490 @ 0x18054B490 (sub_18054B490.c)
 *     sub_18054B850 @ 0x18054B850 (sub_18054B850.c)
 *     sub_18054B8F0 @ 0x18054B8F0 (sub_18054B8F0.c)
 *     sub_18054BA20 @ 0x18054BA20 (sub_18054BA20.c)
 *     sub_18054BAE0 @ 0x18054BAE0 (sub_18054BAE0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18054AE10(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( *(_DWORD *)(a1 + 32) )
    return 2147942405LL;
  if ( !*(_QWORD *)(a1 + 120) )
    return 2147549183LL;
  return result;
}
