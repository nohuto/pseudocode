/*
 * XREFs of sub_1803713A0 @ 0x1803713A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803719D0 @ 0x1803719D0 (sub_1803719D0.c)
 */

__int64 __fastcall sub_1803713A0(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  __int64 result; // rax

  result = sub_1803719D0(a1 - 8);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64))(**(_QWORD **)(a1 + 40) + 144LL))(
             *(_QWORD *)(a1 + 40),
             a2,
             a3,
             a4);
  return result;
}
