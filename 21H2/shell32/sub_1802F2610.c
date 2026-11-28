/*
 * XREFs of sub_1802F2610 @ 0x1802F2610
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008100 @ 0x180008100 (sub_180008100.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802F2610(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 result; // rax

  result = sub_180008100(a1);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(**(_QWORD **)(a1 + 8) + 88LL))(
             *(_QWORD *)(a1 + 8),
             a2,
             a3,
             a4);
  return result;
}
