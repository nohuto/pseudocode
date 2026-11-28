/*
 * XREFs of sub_18045A1FC @ 0x18045A1FC
 * Callers:
 *     sub_180058860 @ 0x180058860 (sub_180058860.c)
 *     sub_18045AB30 @ 0x18045AB30 (sub_18045AB30.c)
 *     sub_18045ACE0 @ 0x18045ACE0 (sub_18045ACE0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall sub_18045A1FC(_QWORD *a1, __int64 a2, __int64 a3)
{
  a1[1] = a2;
  *a1 = &off_1805EB3B8;
  a1[2] = a3;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)a1[2] + 8LL))(a1[2]);
  return a1;
}
