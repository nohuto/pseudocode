/*
 * XREFs of sub_1802BBA00 @ 0x1802BBA00
 * Callers:
 *     sub_1802BC21C @ 0x1802BC21C (sub_1802BC21C.c)
 *     sub_1802BD004 @ 0x1802BD004 (sub_1802BD004.c)
 *     sub_1802BD5E4 @ 0x1802BD5E4 (sub_1802BD5E4.c)
 *     sub_1802BD8C8 @ 0x1802BD8C8 (sub_1802BD8C8.c)
 *     sub_1802BDA4C @ 0x1802BDA4C (sub_1802BDA4C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802BBA00(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 24LL))(*(_QWORD *)(a1 + 72));
  LODWORD(a4) = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64))(**(_QWORD **)(a1 + 40) + 32LL))(
                  *(_QWORD *)(a1 + 40),
                  a2,
                  a3,
                  a4);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 32LL))(*(_QWORD *)(a1 + 72));
  return (unsigned int)a4;
}
