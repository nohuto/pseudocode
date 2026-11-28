/*
 * XREFs of sub_180291538 @ 0x180291538
 * Callers:
 *     sub_180291680 @ 0x180291680 (sub_180291680.c)
 *     sub_1802918E0 @ 0x1802918E0 (sub_1802918E0.c)
 *     sub_18031639C @ 0x18031639C (sub_18031639C.c)
 *     sub_180319AB4 @ 0x180319AB4 (sub_180319AB4.c)
 *     sub_180362EBC @ 0x180362EBC (sub_180362EBC.c)
 *     sub_1803AA1D0 @ 0x1803AA1D0 (sub_1803AA1D0.c)
 *     sub_1803D4204 @ 0x1803D4204 (sub_1803D4204.c)
 *     sub_1804AA434 @ 0x1804AA434 (sub_1804AA434.c)
 *     sub_1804CC348 @ 0x1804CC348 (sub_1804CC348.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 (**__fastcall sub_180291538(_QWORD *a1))(void)
{
  __int64 (**result)(void); // rax
  __int64 v2; // rcx

  result = off_1805D94D0;
  *a1 = off_1805D94D0;
  v2 = a1[1];
  if ( v2 )
    return (__int64 (**)(void))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  return result;
}
