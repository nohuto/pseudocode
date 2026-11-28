/*
 * XREFs of sub_1802C7AB8 @ 0x1802C7AB8
 * Callers:
 *     sub_180157980 @ 0x180157980 (sub_180157980.c)
 * Callees:
 *     sub_180108D24 @ 0x180108D24 (sub_180108D24.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_1802C7AB8(_QWORD *lpMem, char a2)
{
  *lpMem = off_1805DADB0;
  lpMem[1] = off_1805DADD8;
  lpMem[2] = off_1805DADF8;
  lpMem[3] = off_1805DAE48;
  lpMem[4] = off_1805DAD80;
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)lpMem[12] + 16LL))(lpMem[12]);
  sub_180108D24((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
