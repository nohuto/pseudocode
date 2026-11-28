/*
 * XREFs of sub_1804ACA10 @ 0x1804ACA10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804AE404 @ 0x1804AE404 (sub_1804AE404.c)
 */

__int64 __fastcall sub_1804ACA10(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        _QWORD *a7)
{
  __int64 result; // rax

  *a7 = 0LL;
  result = sub_1804AE404(a1 - 24);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64, __int64, __int64, _QWORD *))(**(_QWORD **)(a1 + 112) + 80LL))(
             *(_QWORD *)(a1 + 112),
             a2,
             a3,
             a4,
             a5,
             a6,
             a7);
  return result;
}
