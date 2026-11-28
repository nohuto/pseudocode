/*
 * XREFs of sub_180381B2C @ 0x180381B2C
 * Callers:
 *     sub_180384D30 @ 0x180384D30 (sub_180384D30.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_180381B2C(_QWORD *lpMem)
{
  *lpMem = off_1805E23E8;
  lpMem[1] = off_1805E2450;
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)lpMem[3] + 16LL))(lpMem[3]);
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)lpMem[4] + 16LL))(lpMem[4]);
  sub_18011498C(lpMem);
  return lpMem;
}
