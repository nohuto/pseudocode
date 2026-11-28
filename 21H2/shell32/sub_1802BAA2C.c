/*
 * XREFs of sub_1802BAA2C @ 0x1802BAA2C
 * Callers:
 *     sub_1802BC4B0 @ 0x1802BC4B0 (sub_1802BC4B0.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802BA9E4 @ 0x1802BA9E4 (sub_1802BA9E4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall sub_1802BAA2C(__int64 *lpMem)
{
  __int64 v2; // rcx

  *lpMem = (__int64)&off_1805DA6D8;
  sub_1802BA9E4(lpMem + 2);
  v2 = lpMem[3];
  lpMem[3] = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  sub_18011498C(lpMem);
  return lpMem;
}
