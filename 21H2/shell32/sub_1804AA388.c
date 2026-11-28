/*
 * XREFs of sub_1804AA388 @ 0x1804AA388
 * Callers:
 *     sub_1804AEAF4 @ 0x1804AEAF4 (sub_1804AEAF4.c)
 * Callees:
 *     sub_1800DBFF8 @ 0x1800DBFF8 (sub_1800DBFF8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_1804AA388(_QWORD *a1, char *a2, __int64 a3, __int64 a4)
{
  sub_1800DBFF8((__int64)a1, a2, 0);
  *a1 = off_1805EEDA8;
  a1[1] = off_1805EEB90;
  a1[2] = off_1805EEB40;
  a1[3] = off_1805DAE48;
  a1[4] = off_1805EEB10;
  a1[10] = a4;
  a1[11] = a3;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a4 + 8LL))(a4);
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)a1[11] + 8LL))(a1[11]);
  return a1;
}
