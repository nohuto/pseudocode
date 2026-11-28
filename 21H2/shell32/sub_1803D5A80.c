/*
 * XREFs of sub_1803D5A80 @ 0x1803D5A80
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803D5924 @ 0x1803D5924 (sub_1803D5924.c)
 */

__int64 __fastcall sub_1803D5A80(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4, __int64 a5, __int64 a6)
{
  __int64 result; // rax

  result = sub_1803D5924(a1);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD, __int64, __int64))(**(_QWORD **)(a1 + 24) + 24LL))(
             *(_QWORD *)(a1 + 24),
             a2,
             a3,
             a4,
             a5,
             a6);
  return result;
}
