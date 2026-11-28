/*
 * XREFs of sub_1802A9640 @ 0x1802A9640
 * Callers:
 *     sub_1802A9E30 @ 0x1802A9E30 (sub_1802A9E30.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall sub_1802A9640(__int64 *lpMem)
{
  __int64 v2; // rcx

  *lpMem = (__int64)off_1805D9EE0;
  lpMem[1] = (__int64)off_1805D9FB0;
  lpMem[2] = (__int64)off_1805D9F08;
  sub_180034C40(lpMem + 4);
  v2 = lpMem[5];
  lpMem[5] = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  sub_180034C18(lpMem + 11);
  sub_180034C18(lpMem + 6);
  sub_18011498C(lpMem);
  return lpMem;
}
