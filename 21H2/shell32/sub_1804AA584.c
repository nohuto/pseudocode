/*
 * XREFs of sub_1804AA584 @ 0x1804AA584
 * Callers:
 *     sub_1804AD740 @ 0x1804AD740 (sub_1804AD740.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD **__fastcall sub_1804AA584(_QWORD **lpMem)
{
  *lpMem = &off_1805EEAD8;
  (*(void (__fastcall **)(_QWORD *))(*lpMem[2] + 16LL))(lpMem[2]);
  (*(void (__fastcall **)(_QWORD *))(*lpMem[3] + 16LL))(lpMem[3]);
  (*(void (__fastcall **)(_QWORD *))(*lpMem[4] + 16LL))(lpMem[4]);
  sub_18011498C(lpMem);
  return lpMem;
}
