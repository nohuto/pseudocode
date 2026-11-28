/*
 * XREFs of sub_1803E4850 @ 0x1803E4850
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803E44C0 @ 0x1803E44C0 (sub_1803E44C0.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_1803E4850(_QWORD *lpMem, char a2)
{
  *lpMem = &off_1805E4D70;
  lpMem[1] = off_1805E4E08;
  lpMem[2] = off_1805E4DE8;
  lpMem[3] = off_1805E4D08;
  lpMem[4] = off_1805E4CD0;
  lpMem[5] = off_1805E4D50;
  lpMem[6] = off_1805E4D30;
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)lpMem[17] + 16LL))(lpMem[17]);
  sub_1803E44C0((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
