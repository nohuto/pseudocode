/*
 * XREFs of sub_1804B5940 @ 0x1804B5940
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804B5940(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = 2147549183LL;
  if ( *(_DWORD *)(a1 + 8) == 7 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a2 + 176LL))(
             a2,
             *(_QWORD *)(a1 + 16),
             *(_QWORD *)(a1 + 24));
  return result;
}
