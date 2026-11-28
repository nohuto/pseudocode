/*
 * XREFs of sub_1800EA4F4 @ 0x1800EA4F4
 * Callers:
 *     sub_1800EA47C @ 0x1800EA47C (sub_1800EA47C.c)
 *     sub_18037FF84 @ 0x18037FF84 (sub_18037FF84.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall sub_1800EA4F4(_QWORD *a1, __int64 a2)
{
  a1[1] = a2;
  *a1 = &off_1805C0928;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  return a1;
}
