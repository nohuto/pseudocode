/*
 * XREFs of sub_1804CB1C0 @ 0x1804CB1C0
 * Callers:
 *     sub_1804CB7F8 @ 0x1804CB7F8 (sub_1804CB7F8.c)
 * Callees:
 *     sub_1800DBFF8 @ 0x1800DBFF8 (sub_1800DBFF8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_1804CB1C0(_QWORD *a1, __int64 a2, char *a3)
{
  sub_1800DBFF8((__int64)a1, a3, 143391);
  *a1 = off_1805F0308;
  a1[1] = off_1805DADD8;
  a1[2] = off_1805F02B8;
  a1[3] = off_1805DAE48;
  a1[4] = off_1805F0288;
  a1[10] = a2;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  return a1;
}
