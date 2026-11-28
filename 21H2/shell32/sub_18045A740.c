/*
 * XREFs of sub_18045A740 @ 0x18045A740
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

_QWORD **__fastcall sub_18045A740(_QWORD **lpMem, char a2)
{
  *lpMem = &off_1805CD618;
  (*(void (__fastcall **)(_QWORD *))(*lpMem[1] + 16LL))(lpMem[1]);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
