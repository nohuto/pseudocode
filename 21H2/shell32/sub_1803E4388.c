/*
 * XREFs of sub_1803E4388 @ 0x1803E4388
 * Callers:
 *     sub_1803E5080 @ 0x1803E5080 (sub_1803E5080.c)
 * Callees:
 *     sub_1800DBFF8 @ 0x1800DBFF8 (sub_1800DBFF8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_1803E4388(_QWORD *a1, __int64 a2, char *a3)
{
  sub_1800DBFF8((__int64)a1, a3, 0);
  *a1 = off_1805E4A08;
  a1[1] = off_1805DADD8;
  a1[2] = off_1805E4988;
  a1[3] = off_1805DAE48;
  a1[4] = off_1805E49D8;
  a1[10] = a2;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a2 + 24) + 8LL))(*(_QWORD *)(a2 + 24));
  return a1;
}
