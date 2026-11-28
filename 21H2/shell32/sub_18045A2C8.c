/*
 * XREFs of sub_18045A2C8 @ 0x18045A2C8
 * Callers:
 *     sub_18045AE50 @ 0x18045AE50 (sub_18045AE50.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18045A1C4 @ 0x18045A1C4 (sub_18045A1C4.c)
 */

_QWORD *__fastcall sub_18045A2C8(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  sub_18045A1C4(a1, a2);
  *a1 = &off_1805EB3A8;
  a1[2] = a3;
  a1[3] = a4;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)a1[3] + 8LL))(a1[3]);
  return a1;
}
