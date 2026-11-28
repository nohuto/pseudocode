/*
 * XREFs of sub_1805633C0 @ 0x1805633C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1805633C0(__int64 a1, int a2, __int64 a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 216) + 32LL))(
           *(_QWORD *)(a1 + 216),
           0LL,
           a2 | 0x1000u,
           a3);
}
