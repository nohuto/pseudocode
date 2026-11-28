/*
 * XREFs of sub_18024EBA4 @ 0x18024EBA4
 * Callers:
 *     sub_18024F590 @ 0x18024F590 (sub_18024F590.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_18024EBA4(_QWORD *lpMem)
{
  __int64 v2; // rcx

  *lpMem = off_1805D7510;
  lpMem[1] = off_1805D74E8;
  v2 = lpMem[3];
  lpMem[3] = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  sub_18011498C(lpMem);
  return lpMem;
}
