/*
 * XREFs of sub_1801025CC @ 0x1801025CC
 * Callers:
 *     sub_180102570 @ 0x180102570 (sub_180102570.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall sub_1801025CC(__int64 *lpMem)
{
  void (__fastcall ***v2)(_QWORD, __int64); // rcx

  *lpMem = (__int64)off_1805C3820;
  lpMem[1] = (__int64)off_1805C37E0;
  lpMem[2] = (__int64)off_1805C37C0;
  v2 = (void (__fastcall ***)(_QWORD, __int64))lpMem[4];
  if ( v2 )
    (**v2)(v2, 1LL);
  sub_180034C40(lpMem + 5);
  sub_18011498C(lpMem);
  return lpMem;
}
