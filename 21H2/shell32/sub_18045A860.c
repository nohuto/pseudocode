/*
 * XREFs of sub_18045A860 @ 0x18045A860
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18045A860(__int64 a1)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 8) + 32LL))(
           *(_QWORD *)(a1 + 8),
           *(unsigned int *)(a1 + 16),
           0LL,
           *(unsigned int *)(a1 + 20));
}
