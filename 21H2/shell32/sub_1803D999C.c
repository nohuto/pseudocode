/*
 * XREFs of sub_1803D999C @ 0x1803D999C
 * Callers:
 *     sub_1803D9E50 @ 0x1803D9E50 (sub_1803D9E50.c)
 * Callees:
 *     sub_1800DBFF8 @ 0x1800DBFF8 (sub_1800DBFF8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_1803D999C(_QWORD *a1, __int64 a2)
{
  sub_1800DBFF8((__int64)a1, *(char **)(a2 + 104), 0x2000);
  *a1 = off_1805E42C0;
  a1[1] = off_1805DADD8;
  a1[2] = off_1805E4240;
  a1[3] = off_1805DAE48;
  a1[4] = off_1805E4290;
  a1[10] = a2;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a2 + 24) + 8LL))(*(_QWORD *)(a2 + 24));
  return a1;
}
