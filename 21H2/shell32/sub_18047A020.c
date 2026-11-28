/*
 * XREFs of sub_18047A020 @ 0x18047A020
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802B87D0 @ 0x1802B87D0 (sub_1802B87D0.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_18047A020(_QWORD *lpMem, char a2)
{
  *lpMem = off_1805EBED8;
  lpMem[1] = off_1805DA598;
  lpMem[2] = off_1805DA660;
  lpMem[3] = off_1805DA640;
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)lpMem[264] + 16LL))(lpMem[264]);
  sub_1802B87D0(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
