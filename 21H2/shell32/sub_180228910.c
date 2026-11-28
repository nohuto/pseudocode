/*
 * XREFs of sub_180228910 @ 0x180228910
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802284E0 @ 0x1802284E0 (sub_1802284E0.c)
 */

__int64 __fastcall sub_180228910(__int64 a1, IUnknown *a2)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD, IUnknown *, __int64, __int64))(**(_QWORD **)(a1 + 32) + 88LL))(
             *(_QWORD *)(a1 + 32),
             a2,
             1LL,
             1LL);
  if ( (int)result >= 0 )
    return sub_1802284E0(a1 - 24, a2);
  return result;
}
