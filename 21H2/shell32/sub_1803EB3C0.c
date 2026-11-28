/*
 * XREFs of sub_1803EB3C0 @ 0x1803EB3C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803EDF48 @ 0x1803EDF48 (sub_1803EDF48.c)
 */

__int64 __fastcall sub_1803EB3C0(__int64 a1, __int64 a2, unsigned int a3, _QWORD *a4)
{
  __int64 result; // rax

  *a4 = 0LL;
  result = sub_1803EDF48(a1, 1LL);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD *))(**(_QWORD **)(a1 + 160) + 32LL))(
             *(_QWORD *)(a1 + 160),
             a2,
             a3,
             a4);
  return result;
}
