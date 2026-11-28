/*
 * XREFs of sub_180381A24 @ 0x180381A24
 * Callers:
 *     sub_18037C7E0 @ 0x18037C7E0 (sub_18037C7E0.c)
 *     sub_180382434 @ 0x180382434 (sub_180382434.c)
 * Callees:
 *     sub_1800DBFF8 @ 0x1800DBFF8 (sub_1800DBFF8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_180381A24(_QWORD *a1, __int64 a2)
{
  sub_1800DBFF8((__int64)a1, *(char **)(a2 + 88), *(_DWORD *)(a2 + 160) != 0 ? 143487 : 143391);
  *a1 = off_1805E2428;
  a1[1] = off_1805DADD8;
  a1[2] = off_1805DADF8;
  a1[3] = off_1805DAE48;
  a1[4] = off_1805E23B8;
  a1[10] = a2;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  return a1;
}
