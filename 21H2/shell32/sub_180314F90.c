/*
 * XREFs of sub_180314F90 @ 0x180314F90
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180312CF4 @ 0x180312CF4 (sub_180312CF4.c)
 */

__int64 __fastcall sub_180314F90(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  result = sub_180312CF4(a1);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 368) + 48LL))(
             *(_QWORD *)(a1 + 368),
             a2,
             a3);
  return result;
}
