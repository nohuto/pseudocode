/*
 * XREFs of sub_180371A24 @ 0x180371A24
 * Callers:
 *     sub_1800D85C0 @ 0x1800D85C0 (sub_1800D85C0.c)
 *     sub_180370C80 @ 0x180370C80 (sub_180370C80.c)
 *     sub_180370CF0 @ 0x180370CF0 (sub_180370CF0.c)
 *     sub_180370D60 @ 0x180370D60 (sub_180370D60.c)
 *     sub_180370DD0 @ 0x180370DD0 (sub_180370DD0.c)
 *     sub_180371000 @ 0x180371000 (sub_180371000.c)
 *     sub_1803710C0 @ 0x1803710C0 (sub_1803710C0.c)
 *     sub_180371520 @ 0x180371520 (sub_180371520.c)
 *     sub_180371610 @ 0x180371610 (sub_180371610.c)
 *     sub_180371700 @ 0x180371700 (sub_180371700.c)
 *     sub_1803719D0 @ 0x1803719D0 (sub_1803719D0.c)
 *     sub_180371C58 @ 0x180371C58 (sub_180371C58.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180371A24(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( !*(_QWORD *)(a1 + 40) )
    return SHWeakQueryInterface(a1 + 8, *(_QWORD *)(a1 + 32), &stru_18061F0F8, a1 + 40);
  return result;
}
