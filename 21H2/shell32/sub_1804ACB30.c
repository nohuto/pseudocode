/*
 * XREFs of sub_1804ACB30 @ 0x1804ACB30
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804AE158 @ 0x1804AE158 (sub_1804AE158.c)
 */

__int64 __fastcall sub_1804ACB30(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // rax

  *a3 = 0LL;
  result = sub_1804AE158();
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD *))(**(_QWORD **)(a1 + 64) + 112LL))(
             *(_QWORD *)(a1 + 64),
             a2,
             a3);
  return result;
}
