/*
 * XREFs of sub_1803C4FD0 @ 0x1803C4FD0
 * Callers:
 *     sub_1803C5B30 @ 0x1803C5B30 (sub_1803C5B30.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_1803C4FD0(_QWORD *lpMem)
{
  __int64 v2; // rcx

  *lpMem = &off_1805E3048;
  v2 = lpMem[2];
  lpMem[2] = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)lpMem[4] + 16LL))(lpMem[4]);
  sub_18011498C(lpMem);
  return lpMem;
}
