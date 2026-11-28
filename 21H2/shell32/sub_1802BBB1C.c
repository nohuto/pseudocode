/*
 * XREFs of sub_1802BBB1C @ 0x1802BBB1C
 * Callers:
 *     sub_18030D260 @ 0x18030D260 (sub_18030D260.c)
 *     sub_18030DC20 @ 0x18030DC20 (sub_18030DC20.c)
 *     sub_18030EE18 @ 0x18030EE18 (sub_18030EE18.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802BBB1C(__int64 a1, __int64 a2, __int64 a3)
{
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 24LL))(*(_QWORD *)(a1 + 72));
  LODWORD(a3) = (***(__int64 (__fastcall ****)(_QWORD, __int64, __int64))(a1 + 40))(*(_QWORD *)(a1 + 40), a2, a3);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 32LL))(*(_QWORD *)(a1 + 72));
  return (unsigned int)a3;
}
