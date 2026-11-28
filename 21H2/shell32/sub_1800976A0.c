/*
 * XREFs of sub_1800976A0 @ 0x1800976A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall sub_1800976A0(_QWORD *lpMem, char a2)
{
  __int64 v4; // rcx

  *lpMem = &off_1805BE180;
  v4 = lpMem[2];
  lpMem[2] = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  *lpMem = &off_1805BE150;
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
