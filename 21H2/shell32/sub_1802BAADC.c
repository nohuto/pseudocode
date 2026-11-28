/*
 * XREFs of sub_1802BAADC @ 0x1802BAADC
 * Callers:
 *     sub_1802BC550 @ 0x1802BC550 (sub_1802BC550.c)
 * Callees:
 *     sub_180048D20 @ 0x180048D20 (sub_180048D20.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_1802BAADC(_QWORD *lpMem)
{
  void *v2; // rcx

  *lpMem = &off_1805DA6F8;
  v2 = (void *)lpMem[2];
  if ( v2 )
  {
    sub_180048D20(v2, (unsigned int (__fastcall *)(__int64, __int64))sub_1802BB3C0, 0LL);
    lpMem[2] = 0LL;
  }
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)lpMem[3] + 16LL))(lpMem[3]);
  sub_18011498C(lpMem);
  return lpMem;
}
