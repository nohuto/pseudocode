/*
 * XREFs of sub_1803EE090 @ 0x1803EE090
 * Callers:
 *     sub_1803EB100 @ 0x1803EB100 (sub_1803EB100.c)
 *     sub_1803EB210 @ 0x1803EB210 (sub_1803EB210.c)
 *     sub_1803EB430 @ 0x1803EB430 (sub_1803EB430.c)
 *     sub_1803EB760 @ 0x1803EB760 (sub_1803EB760.c)
 *     sub_1803EB7F0 @ 0x1803EB7F0 (sub_1803EB7F0.c)
 *     sub_1803EBCA0 @ 0x1803EBCA0 (sub_1803EBCA0.c)
 *     sub_1803EC300 @ 0x1803EC300 (sub_1803EC300.c)
 *     sub_1803EC620 @ 0x1803EC620 (sub_1803EC620.c)
 *     sub_1803EC6B0 @ 0x1803EC6B0 (sub_1803EC6B0.c)
 *     sub_1803ECCF0 @ 0x1803ECCF0 (sub_1803ECCF0.c)
 *     sub_1803ECE90 @ 0x1803ECE90 (sub_1803ECE90.c)
 *     sub_1803ECFB0 @ 0x1803ECFB0 (sub_1803ECFB0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803EDF48 @ 0x1803EDF48 (sub_1803EDF48.c)
 */

__int64 __fastcall sub_1803EE090(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // rax

  *a3 = 0LL;
  result = sub_1803EDF48(a1, 0);
  if ( (int)result >= 0 )
    return (***(__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))(a1 + 160))(*(_QWORD *)(a1 + 160), a2, a3);
  return result;
}
