/*
 * XREFs of sub_1804CB254 @ 0x1804CB254
 * Callers:
 *     sub_18015E8D0 @ 0x18015E8D0 (sub_18015E8D0.c)
 * Callees:
 *     sub_180108D24 @ 0x180108D24 (sub_180108D24.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall sub_1804CB254(_QWORD *lpMem, char a2)
{
  *lpMem = off_1805F0308;
  lpMem[1] = off_1805DADD8;
  lpMem[2] = off_1805F02B8;
  lpMem[3] = off_1805DAE48;
  lpMem[4] = off_1805F0288;
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)lpMem[10] + 16LL))(lpMem[10]);
  sub_180108D24((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
