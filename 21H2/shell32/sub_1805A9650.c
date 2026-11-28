/*
 * XREFs of sub_1805A9650 @ 0x1805A9650
 * Callers:
 *     <none>
 * Callees:
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1805A95C4 @ 0x1805A95C4 (sub_1805A95C4.c)
 */

_QWORD *__fastcall sub_1805A9650(_QWORD *lpMem, char a2)
{
  __int64 v4; // rcx

  v4 = lpMem[6];
  if ( v4 )
  {
    lpMem[6] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  sub_1805A95C4((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180069DF0(lpMem);
  return lpMem;
}
