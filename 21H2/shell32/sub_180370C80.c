/*
 * XREFs of sub_180370C80 @ 0x180370C80
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180371A24 @ 0x180371A24 (sub_180371A24.c)
 */

__int64 __fastcall sub_180370C80(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 result; // rax

  result = sub_180371A24(a1 - 8);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64, __int64))(**(_QWORD **)(a1 + 32) + 40LL))(
             *(_QWORD *)(a1 + 32),
             a2,
             a3,
             a4,
             a5);
  return result;
}
