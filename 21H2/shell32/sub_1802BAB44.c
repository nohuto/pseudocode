/*
 * XREFs of sub_1802BAB44 @ 0x1802BAB44
 * Callers:
 *     sub_1802BAE24 @ 0x1802BAE24 (sub_1802BAE24.c)
 *     sub_1802BC580 @ 0x1802BC580 (sub_1802BC580.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802BA9E4 @ 0x1802BA9E4 (sub_1802BA9E4.c)
 *     sub_1802BAFBC @ 0x1802BAFBC (sub_1802BAFBC.c)
 *     sub_1802BCDBC @ 0x1802BCDBC (sub_1802BCDBC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall sub_1802BAB44(__int64 *lpMem)
{
  __int64 v2; // rcx

  *lpMem = (__int64)&off_1805DA690;
  if ( *((int *)lpMem + 3) >= 0 )
  {
    sub_1802BCDBC(lpMem, 0xFFFFFFFFLL);
    sub_1802BAFBC(lpMem);
  }
  sub_180034C40(lpMem + 6);
  v2 = lpMem[5];
  lpMem[5] = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  sub_1802BA9E4(lpMem + 2);
  sub_180034C40(lpMem + 9);
  sub_18011498C(lpMem);
  return lpMem;
}
