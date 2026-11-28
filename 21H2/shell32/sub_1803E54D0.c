/*
 * XREFs of sub_1803E54D0 @ 0x1803E54D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803E77DC @ 0x1803E77DC (sub_1803E77DC.c)
 */

__int64 __fastcall sub_1803E54D0(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax

  result = sub_1803E77DC(a1 - 32);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64))(**(_QWORD **)(a1 + 128) + 120LL))(
             *(_QWORD *)(a1 + 128),
             a2,
             a3,
             a4);
  return result;
}
