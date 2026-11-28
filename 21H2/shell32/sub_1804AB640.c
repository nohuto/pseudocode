/*
 * XREFs of sub_1804AB640 @ 0x1804AB640
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804AE404 @ 0x1804AE404 (sub_1804AE404.c)
 */

__int64 __fastcall sub_1804AB640(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 result; // rax

  result = sub_1804AE404(a1 - 24);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 112) + 128LL))(
             *(_QWORD *)(a1 + 112),
             a2,
             a3);
  return result;
}
