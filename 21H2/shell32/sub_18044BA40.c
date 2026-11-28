/*
 * XREFs of sub_18044BA40 @ 0x18044BA40
 * Callers:
 *     sub_18044BE80 @ 0x18044BE80 (sub_18044BE80.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall sub_18044BA40(__int64 *lpMem)
{
  __int64 v2; // rcx

  *lpMem = (__int64)off_1805EB200;
  lpMem[1] = (__int64)off_1805EB1D0;
  sub_180034C40(lpMem + 3);
  v2 = lpMem[4];
  lpMem[4] = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  sub_180034C40(lpMem + 5);
  sub_180034C40(lpMem + 6);
  sub_18011498C(lpMem);
  return lpMem;
}
