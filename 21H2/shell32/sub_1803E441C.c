/*
 * XREFs of sub_1803E441C @ 0x1803E441C
 * Callers:
 *     sub_1803E70F4 @ 0x1803E70F4 (sub_1803E70F4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803E4100 @ 0x1803E4100 (sub_1803E4100.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_1803E441C(_QWORD *a1, __int64 a2, __int64 a3)
{
  sub_1803E4100((__int64)a1, a3);
  *a1 = &off_1805E4D70;
  a1[1] = off_1805E4E08;
  a1[2] = off_1805E4DE8;
  a1[3] = off_1805E4D08;
  a1[4] = off_1805E4CD0;
  a1[5] = off_1805E4D50;
  a1[6] = off_1805E4D30;
  a1[17] = a2;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  return a1;
}
