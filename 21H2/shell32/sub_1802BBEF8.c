/*
 * XREFs of sub_1802BBEF8 @ 0x1802BBEF8
 * Callers:
 *     sub_1802BBC44 @ 0x1802BBC44 (sub_1802BBC44.c)
 *     sub_1802BD5E4 @ 0x1802BD5E4 (sub_1802BD5E4.c)
 *     sub_18030EE18 @ 0x18030EE18 (sub_18030EE18.c)
 *     sub_18030FAC0 @ 0x18030FAC0 (sub_18030FAC0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802BB960 @ 0x1802BB960 (sub_1802BB960.c)
 */

__int64 __fastcall sub_1802BBEF8(__int64 a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 24LL))(*(_QWORD *)(a1 + 72));
  LODWORD(a4) = sub_1802BB960(*(_QWORD *)(a1 + 40), a2, 1u, a3, a4);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 32LL))(*(_QWORD *)(a1 + 72));
  return (unsigned int)a4;
}
