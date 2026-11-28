/*
 * XREFs of sub_18045A1C4 @ 0x18045A1C4
 * Callers:
 *     sub_18001CFE0 @ 0x18001CFE0 (sub_18001CFE0.c)
 *     sub_180060E60 @ 0x180060E60 (sub_180060E60.c)
 *     sub_180067090 @ 0x180067090 (sub_180067090.c)
 *     sub_180068FA0 @ 0x180068FA0 (sub_180068FA0.c)
 *     sub_18045A248 @ 0x18045A248 (sub_18045A248.c)
 *     sub_18045A2C8 @ 0x18045A2C8 (sub_18045A2C8.c)
 *     sub_18045AA70 @ 0x18045AA70 (sub_18045AA70.c)
 *     sub_18045AF00 @ 0x18045AF00 (sub_18045AF00.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall sub_18045A1C4(_QWORD *a1, __int64 a2)
{
  a1[1] = a2;
  *a1 = &off_1805CD618;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  return a1;
}
