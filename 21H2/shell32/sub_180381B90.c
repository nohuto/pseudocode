/*
 * XREFs of sub_180381B90 @ 0x180381B90
 * Callers:
 *     sub_180384DD0 @ 0x180384DD0 (sub_180384DD0.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD **__fastcall sub_180381B90(_QWORD **lpMem, char a2)
{
  *lpMem = &off_1805CBFD0;
  (*(void (__fastcall **)(_QWORD *))(*lpMem[2] + 16LL))(lpMem[2]);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
