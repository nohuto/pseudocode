/*
 * XREFs of sub_180068A20 @ 0x180068A20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180068A20(__int64 a1, int a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**(_QWORD **)(a1 + 840) + 648LL))(
           *(_QWORD *)(a1 + 840),
           0x400000LL,
           a2 != 0 ? 0x400000 : 0,
           0LL);
}
