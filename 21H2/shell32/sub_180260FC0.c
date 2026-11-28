/*
 * XREFs of sub_180260FC0 @ 0x180260FC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802609F8 @ 0x1802609F8 (sub_1802609F8.c)
 */

_QWORD *__fastcall sub_180260FC0(_QWORD *lpMem, char a2)
{
  __int64 v4; // rdx

  *lpMem = off_1805D7BE8;
  lpMem[1] = off_1805D7770;
  lpMem[2] = off_1805D76F8;
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)lpMem[19] + 16LL))(lpMem[19]);
  sub_1802609F8(lpMem, v4);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
