/*
 * XREFs of sub_1804EDFB0 @ 0x1804EDFB0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804EE4F4 @ 0x1804EE4F4 (sub_1804EE4F4.c)
 */

__int64 __fastcall sub_1804EDFB0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  result = sub_1804EE4F4(a1 - 40);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 24) + 24LL))(
             *(_QWORD *)(a1 + 24),
             a2,
             a3);
  return result;
}
