/*
 * XREFs of sub_1803B2044 @ 0x1803B2044
 * Callers:
 *     sub_1803B66A0 @ 0x1803B66A0 (sub_1803B66A0.c)
 * Callees:
 *     sub_18003D200 @ 0x18003D200 (sub_18003D200.c)
 *     sub_1800871F8 @ 0x1800871F8 (sub_1800871F8.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall sub_1803B2044(_QWORD *lpMem)
{
  __int64 v2; // rcx

  *lpMem = &off_1805E2C18;
  v2 = lpMem[3];
  lpMem[3] = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  sub_1800871F8(lpMem + 4);
  sub_18003D200((__int64)(lpMem + 4));
  sub_18011498C(lpMem);
  return lpMem;
}
