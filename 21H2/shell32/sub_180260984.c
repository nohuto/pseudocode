/*
 * XREFs of sub_180260984 @ 0x180260984
 * Callers:
 *     sub_180261CD0 @ 0x180261CD0 (sub_180261CD0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802606DC @ 0x1802606DC (sub_1802606DC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180260984(__int64 a1, __int64 a2, _OWORD *a3, __int64 a4)
{
  _QWORD *v5; // rcx
  __int64 v6; // r10

  sub_1802606DC(a1, a3, a4);
  *v5 = off_1805D7BE8;
  v5[1] = off_1805D7770;
  v5[2] = off_1805D76F8;
  v5[19] = v6;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
  return a1;
}
