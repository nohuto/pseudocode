/*
 * XREFs of sub_180055B80 @ 0x180055B80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_1800B8080 @ 0x1800B8080 (sub_1800B8080.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall sub_180055B80(__int64 *lpMem, char a2)
{
  __int64 v4; // rcx

  *lpMem = (__int64)off_1805B5000;
  lpMem[1] = (__int64)off_1805B4FE0;
  lpMem[2] = (__int64)off_1805B4FC0;
  lpMem[3] = (__int64)off_1805B4FA0;
  lpMem[4] = (__int64)off_1805B4F80;
  v4 = lpMem[9];
  lpMem[9] = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  sub_180018090(lpMem + 10);
  sub_1800B8080(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180069DF0(lpMem);
  return lpMem;
}
