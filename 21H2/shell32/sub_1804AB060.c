/*
 * XREFs of sub_1804AB060 @ 0x1804AB060
 * Callers:
 *     sub_1804AB0D0 @ 0x1804AB0D0 (sub_1804AB0D0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804AE404 @ 0x1804AE404 (sub_1804AE404.c)
 */

__int64 __fastcall sub_1804AB060(__int64 a1, __int64 a2, unsigned int a3, _QWORD *a4)
{
  __int64 result; // rax

  *a4 = 0LL;
  result = sub_1804AE404(a1 - 24);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD *))(**(_QWORD **)(a1 + 112) + 32LL))(
             *(_QWORD *)(a1 + 112),
             a2,
             a3,
             a4);
  return result;
}
