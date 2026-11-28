/*
 * XREFs of sub_1802608F4 @ 0x1802608F4
 * Callers:
 *     sub_180267340 @ 0x180267340 (sub_180267340.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802606DC @ 0x1802606DC (sub_1802606DC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802608F4(__int64 a1, __int64 a2, int a3)
{
  __int64 v5; // r9
  _QWORD *v6; // rcx

  sub_1802606DC(a1, &xmmword_180677E48, a2);
  v6[19] = 0LL;
  *v6 = off_1805D7908;
  v6[1] = off_1805D7770;
  v6[2] = off_1805D76F8;
  v6[21] = v5;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  *(_DWORD *)(a1 + 144) = a3;
  return a1;
}
