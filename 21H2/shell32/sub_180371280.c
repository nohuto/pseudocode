/*
 * XREFs of sub_180371280 @ 0x180371280
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803719D0 @ 0x1803719D0 (sub_1803719D0.c)
 */

__int64 __fastcall sub_180371280(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 result; // rax

  result = sub_1803719D0(a1 - 8);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 40) + 128LL))(
             *(_QWORD *)(a1 + 40),
             a2,
             a3);
  return result;
}
