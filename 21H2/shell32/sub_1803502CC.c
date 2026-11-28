/*
 * XREFs of sub_1803502CC @ 0x1803502CC
 * Callers:
 *     sub_1803527E0 @ 0x1803527E0 (sub_1803527E0.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180350BD4 @ 0x180350BD4 (sub_180350BD4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall sub_1803502CC(__int64 *lpMem)
{
  __int64 v2; // rcx

  *lpMem = (__int64)off_1805E07C8;
  lpMem[1] = (__int64)off_1805E0780;
  sub_180034C40(lpMem + 7);
  v2 = lpMem[8];
  lpMem[8] = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  sub_180035558(lpMem + 9);
  sub_180350BD4(lpMem + 3);
  sub_18011498C(lpMem);
  return lpMem;
}
