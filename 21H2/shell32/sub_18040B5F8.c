/*
 * XREFs of sub_18040B5F8 @ 0x18040B5F8
 * Callers:
 *     sub_18040D800 @ 0x18040D800 (sub_18040D800.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall sub_18040B5F8(__int64 *lpMem)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  *lpMem = (__int64)off_1805E7DE0;
  lpMem[1] = (__int64)off_1805E7DA0;
  lpMem[2] = (__int64)off_1805E7DC0;
  v2 = lpMem[7];
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  v3 = lpMem[6];
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  sub_1800056F0(lpMem + 5);
  sub_18011498C(lpMem);
  return lpMem;
}
