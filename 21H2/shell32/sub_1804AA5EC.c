/*
 * XREFs of sub_1804AA5EC @ 0x1804AA5EC
 * Callers:
 *     sub_1804AD770 @ 0x1804AD770 (sub_1804AD770.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall sub_1804AA5EC(__int64 *lpMem)
{
  __int64 v2; // rcx

  *lpMem = (__int64)off_1805EEBD0;
  lpMem[1] = (__int64)off_1805EEBB0;
  lpMem[2] = (__int64)off_1805EEAA0;
  v2 = lpMem[8];
  lpMem[8] = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  sub_180034C40(lpMem + 5);
  sub_180034C18(lpMem + 4);
  sub_18011498C(lpMem);
  return lpMem;
}
