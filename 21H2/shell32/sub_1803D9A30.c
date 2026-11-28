/*
 * XREFs of sub_1803D9A30 @ 0x1803D9A30
 * Callers:
 *     sub_18015AD20 @ 0x18015AD20 (sub_18015AD20.c)
 * Callees:
 *     sub_180108D24 @ 0x180108D24 (sub_180108D24.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_1803D9A30(_QWORD *lpMem, char a2)
{
  *lpMem = off_1805E42C0;
  lpMem[1] = off_1805DADD8;
  lpMem[2] = off_1805E4240;
  lpMem[3] = off_1805DAE48;
  lpMem[4] = off_1805E4290;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(lpMem[10] + 24LL) + 16LL))(*(_QWORD *)(lpMem[10] + 24LL));
  sub_180108D24((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
