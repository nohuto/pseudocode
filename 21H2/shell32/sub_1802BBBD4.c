/*
 * XREFs of sub_1802BBBD4 @ 0x1802BBBD4
 * Callers:
 *     sub_18030EE18 @ 0x18030EE18 (sub_18030EE18.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802BB960 @ 0x1802BB960 (sub_1802BB960.c)
 */

__int64 __fastcall sub_1802BBBD4(__int64 a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 24LL))(*(_QWORD *)(a1 + 72));
  LODWORD(a4) = sub_1802BB960(*(_QWORD *)(a1 + 40), a2, 0, (__int64)&stru_18061DF68, a4);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 32LL))(*(_QWORD *)(a1 + 72));
  return (unsigned int)a4;
}
